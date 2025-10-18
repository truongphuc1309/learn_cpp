#include <iostream>
#include <string>

using namespace std;

class CauThu {
  private:
    string HoTen;
    int tuoi;
    string vt;
    float CanNang;
    float ChieuCao;

  public:
    CauThu();
    ~CauThu();
    friend istream &operator>>(istream &is, CauThu &ct);
    friend ostream &operator<<(ostream &os, CauThu &ct);
    bool operator<(const CauThu &ct) {
        if (ChieuCao == ct.ChieuCao) {
            return CanNang > ct.CanNang;
        }
        return ChieuCao < ct.ChieuCao;
    }
};

CauThu::CauThu() {
    this->HoTen = "";
    this->tuoi = 0;
    this->vt = "";
    this->ChieuCao = 0;
    this->CanNang = 0;
}

CauThu::~CauThu() {
    this->HoTen = "";
    this->tuoi = 0;
    this->vt = "";
    this->ChieuCao = 0;
    this->CanNang = 0;
}

istream &operator>>(istream &is, CauThu &ct) {
    cout << "Nhap ho ten: ";
    is >> ct.HoTen;
    cout << "Nhap tuoi: ";
    is >> ct.tuoi;
    cout << "Nhap vi tri: ";
    is >> ct.vt;
    cout << "Nhap chieu cao: ";
    is >> ct.ChieuCao;
    cout << "Nhap can nang: ";
    is >> ct.CanNang;
    return is;
}

ostream &operator<<(ostream &os, CauThu &ct) {
    os << "Ho ten: " << ct.HoTen << "\tTuoi: " << ct.tuoi
       << "\tVi tri: " << ct.vt << "\tChieu cao: " << ct.ChieuCao
       << "\tCan nang: " << ct.CanNang << endl;
}

template <class T> class DanhSach {
  private:
    int size;
    CauThu *ds;

  public:
    DanhSach();
    ~DanhSach();
    void Nhap();
    void Xuat();
    void SapXep();
};

template <class T> DanhSach<T>::DanhSach() {
    size = 0;
    ds = NULL;
}

template <class T> DanhSach<T>::~DanhSach() {
    size = 0;
    delete ds;
}

template <class T> void DanhSach<T>::Nhap() {
    cout << "Nhap so luong cau thu: ";
    cin >> size;
    ds = new T[size];
    for (int i = 0; i < size; i++) {
        cout << "-----Nhap thong tin cau thu thu " << i + 1 << "-----" << endl;
        cin >> ds[i];
    }
}

template <class T> void DanhSach<T>::Xuat() {
    for (int i = 0; i < size; i++) {
        cout << "-----Thong tin cau thu thu " << i + 1 << "-----" << endl;
        cout << ds[i];
    }
}

template <class T> void DanhSach<T>::SapXep() {
    for (int i = 0; i < size - 1; i++) {
        for (int j = i; j < size; j++)
            if (ds[i] < ds[j]) {
                ds tmp;
                tmp = ds[i];
                ds[i] = ds[j];
                ds[j] = tmp;
            }
    }
}

int main() {
    DanhSach<CauThu> ds;
    ds.Nhap();
    ds.Xuat();
    ds.SapXep();
    cout << "-----Danh sach sau khi sap xep" << "-----" << endl;
    ds.Xuat();
}