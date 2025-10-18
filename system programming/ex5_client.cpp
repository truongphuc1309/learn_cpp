#include <iostream>
#include <winsock2.h>
#include <ws2tcpip.h>
#include <time.h>

#pragma comment(lib, "Ws2_32.lib")

using namespace std;

void CT1 (){
	WSADATA wsaData;
	if (WSAStartup(MAKEWORD(2,2), &wsaData) != 0){
		cout << "WSA started failed!";
		return;
	}
	
	SOCKET client = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
	if (client == INVALID_SOCKET){
		cout << "Created socket failed!";
		WSACleanup();
		return;
	}
	
	sockaddr_in serveraddr;
	serveraddr.sin_family = AF_INET;
	serveraddr.sin_port = htons(5000);
	serveraddr.sin_addr.s_addr = inet_addr("127.0.0.1");
	
	if(connect(client, (struct sockaddr*) &serveraddr, sizeof(serveraddr)) == SOCKET_ERROR){
		cout << "Connected to server failed! " << WSAGetLastError();
		closesocket(client);
		WSACleanup();
		return;
	}
	
	cout << "\nConnected to server successfully!";
	srand(time(0));

	while (true){
		int num = rand();
		if (num > 10000 && num % 2022 == 0)
			break;
		if (send(client, (char*)&num, sizeof(int), 0)== SOCKET_ERROR){
			cout << "Failed to send message!";
			break;
		}
		cout << "\nSend: " << num;
	}
	
	closesocket(client);
	WSACleanup();
}

int main () {
	CT1();
}
