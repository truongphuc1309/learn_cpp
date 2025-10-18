#include <iostream>
#include <thread>
#include <time.h>
#include <fstream>

using namespace std;

void CT1() {
	srand(time(0));
	ofstream file;
	file.open("dulieu.dat", ios::trunc);
	cout << "A";
		if (file.is_open())
		while (true){
			int i = rand() % 10000;
			while (i <= 0)
				i = rand();
				
			file << i << "\n";
			
			if (i % 2021 == 0)
				break;
		}
	file.close();
}

void CT2() {
	ifstream file;
	file.open("dulieu.dat");
	cout << "B";
	while (true){
			int i;
			file >> i;
			cout << "\n" << i;
			
			if (i % 2021 == 0)
				break;
	}
	file.close();
}

int main (){
  thread thread2(CT2);
  thread2.join();
}
