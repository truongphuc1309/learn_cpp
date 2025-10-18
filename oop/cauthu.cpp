#include <cstdio>
#include <iostream>
#include <string>

using namespace std;

class CauThu {
  private:
    string hoTen;
    int tuoi;
    string viTri;
    float canNang;
    float chieuCao;

  public:
    CauThu();
    ~CauThu();
    friend istream &operator>>(istream &is, CauThu &c);
    friend ostream &operator<<(ostream &os, const CauThu &c);
    bool operator<(const CauThu &c);
};

template <class T> class DanhSach {
  private:
    T *ds;
    int size;

  public:
    DanhSach(int size);
    ~DanhSach();
    friend istream &operator>>(istream &is, DanhSach<T> &ds);
    friend ostream &operator<<(ostream &os, const DanhSach<T> &ds);
    void nhap();
    void xuat();
    void sapXepTangDan();
};

CauThu::CauThu() {
    this->hoTen = "";
    this->tuoi = 0;
    this->viTri = "";
    this->canNang = 0;
    this->chieuCao = 0;
}

CauThu::~CauThu() {
    this->hoTen = "";
    this->tuoi = 0;
    this->viTri = "";
    this->canNang = 0;
    this->chieuCao = 0;
}

istream &operator>>(istream &is, CauThu &c) {
    cout << "\nTen: ";
    fflush(stdin);
    getline(is, c.hoTen);

    cout << "\nTuoi: ";
    is >> c.tuoi;

    cout << "\nVi tri: ";
    fflush(stdin);
    getline(is, c.viTri);

    cout << "\nCan nang: ";
    is >> c.canNang;

    cout << "\nChieu cao: ";
    is >> c.chieuCao;

    return is;
}

ostream &operator<<(ostream &os, const CauThu &c) {
    os << "\nTen: " << c.hoTen << "\tTuoi: " << c.tuoi
       << "\t Vi tri: " << c.viTri << "\t Chieu cao: " << c.chieuCao
       << "\t Can nang: " << c.canNang;
    return os;
}

bool CauThu::operator<(const CauThu &c) {
    if (this->chieuCao > c.chieuCao)
        return false;
    else if (this->chieuCao == c.chieuCao) {
        if (this->canNang >= c.canNang)
            return false;
    }

    return true;
}

template <class T> DanhSach<T>::DanhSach(int size) {
    this->ds = new T[size];
    this->size = size;
}

template <class T> DanhSach<T>::~DanhSach() { this->size = 0; }

template <class T> istream &operator>>(istream &is, DanhSach<T> &ds) {
    for (int i = 0; i < ds.size; i++) {
        cout << "\nCau thu " << i + 1 << ":";
        is >> ds.ds[i];
    }
    return is;
}

template <class T> ostream &operator<<(ostream &os, const DanhSach<T> &ds) {
    for (int i = 0; i < ds.size; i++) {
        os << ds.ds[i];
    }
    return os;
}

template <class T> void DanhSach<T>::nhap() {
    for (int i = 0; i < this->size; i++) {
        cout << "\nCau thu " << i + 1 << ":";
        cin >> this->ds[i];
    }
}

template <class T> void DanhSach<T>::xuat() {
    for (int i = 0; i < this->size; i++) {
        cout << this->ds[i];
    }
}

template <class T> void DanhSach<T>::sapXepTangDan() {
    for (int i = 0; i < this->size - 1; i++) {
        for (int j = i + 1; j < this->size; j++) {
            if (this->ds[j] < this->ds[i]) {
                T temp = this->ds[i];
                this->ds[i] = this->ds[j];
                this->ds[j] = temp;
            }
        }
    }
}

int main() {
    int n;
    cout << "\nNhap vao so luong: ";
    cin >> n;
    DanhSach<CauThu> ds(n);
    cin >> ds;
}
