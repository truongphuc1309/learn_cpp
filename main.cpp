// CT1.cpp
#include <iostream>
#include <fstream>
#include <thread>
#include <cstdlib>
#include <ctime>

void generateNumbers() {
    std::ofstream outfile("dulieu.dat", std::ios::binary);
    if (!outfile) {
        std::cerr << "Không mở được file dulieu.dat\n";
        return;
    }

    srand(time(0));
    while (true) {
        int num = rand();
        if (num % 2021 == 0 && num != 0) {
            break;
        }
        outfile.write(reinterpret_cast<char*>(&num), sizeof(num));
    }
    outfile.close();
}

int main() {
    std::thread t(generateNumbers);
    t.join();
    std::cout << "Đã ghi dữ liệu vào file dulieu.dat\n";
    return 0;
}
