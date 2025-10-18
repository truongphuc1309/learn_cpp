#include<iostream>
#include<winsock2.h>
#include<ws2tcpip.h>

#pragma comment(lib, "Ws2_32.lib")

using namespace std;

int main (){
	WSADATA wsaData;
	if (WSAStartup(MAKEWORD(2,2), &wsaData) != 0){
		cout << "WSA startup failed!";
		return 1; 
	}
	
		
	SOCKET server = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
	if (server == INVALID_SOCKET){
		cout << "Creaeted socket failed!";
		WSACleanup();
		return 1;
	}
	
		
	sockaddr_in sockAddr;
	sockAddr.sin_family = AF_INET;
	sockAddr.sin_port = htons(5000);
	sockAddr.sin_addr.s_addr = INADDR_ANY;
	
	if(bind(server, (struct sockaddr*) &sockAddr, sizeof(sockAddr)) == SOCKET_ERROR){
		cout << "Bind socket failed";
		closesocket(server);
		WSACleanup();
		return 1;
	}
	
	
	if (listen(server, 5) == SOCKET_ERROR){
		cout << "Listen failed!";
		closesocket(server);
		WSACleanup();
		return 1;
	}
	
		
	cout << "Server is listening on port 5000 ...";
	
	SOCKET client = accept(server, nullptr, nullptr);
	if (client == INVALID_SOCKET){
		cout << "Accepted socket failed!";
		closesocket(server);
		WSACleanup();
		return 1;
	}

	int max = -1;
	while (true){
		int num;
		int byteReceived = recv(client, (char*)&num, sizeof(int), 0);
		if (byteReceived > 0){
			if (num > 10000 && num % 2022 == 0)
				break;
			max = num >= max ? num : max;
			cout << "\nMax: " << max;
		}	
		else{
			break;
		}
	}
	
	closesocket(server);
	closesocket(client);
	WSACleanup();
}
