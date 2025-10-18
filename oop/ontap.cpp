#include <cstdio>
#include <iostream>

using namespace std;

class PhuongTienGiaoThong {
  private:
    string hangSx;
    string ten;
    int namSx;
    float vanTocTd;

  public:
    PhuongTienGiaoThong();
    ~PhuongTienGiaoThong();
    void nhap();
    void xuat();
};

class OTo : public PhuongTienGiaoThong {
  private:
    int soChoNgoi;
    string kieuDongCo;

  public:
    OTo();
    ~OTo();
    friend istream &operator>>(istream &is, OTo &oTo);
    friend ostream &operator<<(ostream &os, OTo oTo);
    bool operator<(OTo oTo);
};

PhuongTienGiaoThong::PhuongTienGiaoThong() {
    this->ten = "";
    this->namSx = 0;
    this->hangSx = "";
    this->vanTocTd = 0;
}

PhuongTienGiaoThong::~PhuongTienGiaoThong() {
    this->ten = "";
    this->namSx = 0;
    this->hangSx = "";
    this->vanTocTd = 0;
}

void PhuongTienGiaoThong::nhap() {
    fflush(stdin);
    cout << "\nTen: ";
    getline(cin, this->ten);
    cout << "\nNam San Xuat: ";
    cin >> this->namSx;
    cout << "\nToc Do Toi Da: ";
    cin >> this->vanTocTd;
    fflush(stdin);
    cout << "\nHang San Xuat: ";
    getline(cin, this->hangSx);
}

void PhuongTienGiaoThong::xuat() {
    cout << "\n"
         << this->ten << "\t" << this->namSx << "\t" << this->hangSx << "\t"
         << this->vanTocTd;
}

OTo::OTo() {
    this->soChoNgoi = 0;
    this->kieuDongCo = "";
}

OTo::~OTo() {
    this->soChoNgoi = 0;
    this->kieuDongCo = "";
}

istream &operator>>(istream &is, OTo &oTo) {
    oTo.nhap();
    cout << "\nSo Nguoi Ngoi: ";
    is >> oTo.soChoNgoi;
    cout << "\nKieu Dong Co: ";
    fflush(stdin);
    getline(is, oTo.kieuDongCo);

    return is;
}

ostream &operator<<(ostream &os, OTo oTo) {
    oTo.xuat();
    os << "\t" << oTo.soChoNgoi << "\t" << oTo.kieuDongCo;

    return os;
}

int main() {
    OTo a;
    cin >> a;
    cout << a;
}
