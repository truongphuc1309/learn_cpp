#include <iostream>

using namespace std;

class KhoiHcn {
  private:
    float chieuDai;
    float chieuRong;
    float chieuCao;

  public:
    KhoiHcn();
    KhoiHcn(float cd, float cr, float cc);
    KhoiHcn(KhoiHcn &h);
    ~KhoiHcn();
    void nhap();
    void xuat();
};

KhoiHcn::KhoiHcn() {
    this->chieuCao = 0;
    this->chieuRong = 0;
    this->chieuDai = 0;
}

KhoiHcn::~KhoiHcn() {
    this->chieuCao = 0;
    this->chieuRong = 0;
    this->chieuDai = 0;
}

KhoiHcn::KhoiHcn(float cd, float cr, float cc) {
    this->chieuDai = cd;
    this->chieuRong = cr;
    this->chieuCao = cc;
}

KhoiHcn::KhoiHcn(KhoiHcn &h) {
    this->chieuDai = h.chieuDai;
    this->chieuRong = h.chieuRong;
    this->chieuCao = h.chieuCao;
}

void KhoiHcn::nhap() {
    cout << "\nNhap du lieu:";
    cout << "\nChieu Dai: ";
    cin >> this->chieuDai;
    cout << "\nChieu Rong: ";
    cin >> this->chieuRong;
    cout << "\nChieu Cao: ";
    cin >> this->chieuCao;
}

void KhoiHcn::xuat() {
    cout << "\nThong tin:";
    cout << "\nChieu Dai: " << this->chieuDai;
    cout << "\nChieu Rong: " << this->chieuRong;
    cout << "\nChieu Cao: " << this->chieuCao;
}

int main() {
    KhoiHcn a(1, 2, 3);
    KhoiHcn b(a);
    b.xuat();
}
