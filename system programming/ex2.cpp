#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

string st = "";

void task1(){
	while (true){
		getline(cin, st);
		if (st == "bye") break;
		this_thread::sleep_for(chrono::milliseconds(5000));
	}
}

void task2(){
	while (true){
		this_thread::sleep_for(chrono::milliseconds(5000));
		cout << "\n>>>> " << st << "\n";
		if (st == "bye") break;
	}
	
}
int main (){
	string a = "";
	thread t_1(task1);
	thread t_2(task2);
	t_1.join();
	t_2.join();
}
