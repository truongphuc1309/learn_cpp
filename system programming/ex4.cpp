#include <iostream>
#include <time.h>
#include <thread>
#include <chrono>

using namespace std;

int num;
bool isDone = false;

void task1(){
	srand(time(0));
	while (!isDone){
		num = rand();
		if (num > 10000 && num % 2021 == 0)
			isDone = true;
	
		this_thread::sleep_for(chrono::milliseconds(1));
	}
}

void task2(){
	int first = -1;
	int second = -1;
	while (!isDone){
		if (num > first){
			second = first;
			first = num;
		}else if (num > second)
			second = num;	
		
		cout << "\nFirst: " << first
			<< "\tSecond: " << second;
		this_thread::sleep_for(chrono::milliseconds(1));
	}
}
int main (){
	thread t1(task1);
	thread t2(task2);
	t1.join();
	t2.join();
}
