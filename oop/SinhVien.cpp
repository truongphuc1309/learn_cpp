#include <iostream>
#include <string>

using namespace std;

class Date {
private:
    int day;
    int month;
    int year;
public:
    void nhap();
};

class Ts {
private:
    string sbd;
    Date ngaySinh;
    string khuVuc;
static int diemTrungTuyen;
public: 
    void nhap();
    void xuat();
};


void Date::nhap(){
    cout << "\nNhap ngay:"; cin >> this->day;
    cout << "\nNhap thang:"; cin >> this->month;
    cout << "\nNhap nam:"; cin >> this->year;
}

int main () {
    
}
