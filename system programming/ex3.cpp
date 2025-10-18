#include <iostream>
#include <thread>
#include <chrono>
using namespace std;
char c;
void timer1 () {
	while (true){
		fflush(stdin);
		cout<< "\n>>";
		cin >> c;
		if (c == '*') break;
		this_thread::sleep_for(chrono::milliseconds(15));
	}
}

void timer2 () {
	while (true){
		cout << "\nbeep";
		if (c == '*') break;
		this_thread::sleep_for(chrono::milliseconds(7));
	}
}


int main () {
	thread timer_1(timer1), timer_2(timer2);
	timer_1.join();
	timer_2.join();
}
