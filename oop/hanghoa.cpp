#include <cstdio>
#include <iostream>
#include <string>

using namespace std;

class HangHoa {
  private:
    string id;
    string ten;
    string loai;

  public:
    HangHoa();
    ~HangHoa();
    friend istream &operator>>(istream &is, HangHoa &h);
    friend ostream &operator<<(ostream &os, const HangHoa &h);
    bool thuoc(string key);
};

HangHoa::HangHoa() {
    this->id = "";
    this->ten = "";
    this->loai = "";
}

HangHoa::~HangHoa() {
    this->id = "";
    this->ten = "";
    this->loai = "";
}

istream &operator>>(istream &is, HangHoa &h) {
    cout << "\n Id: ";
    fflush(stdin);
    getline(is, h.id);

    cout << "\n Ten: ";
    fflush(stdin);
    getline(is, h.ten);

    cout << "\n Loai: ";
    fflush(stdin);
    getline(is, h.loai);

    return is;
}

ostream &operator<<(ostream &os, const HangHoa &h) {
    os << "\nId: " << h.id << "\t Ten: " << h.ten << "\t Loai: " << h.loai;
    return os;
}

bool HangHoa::thuoc(string key) { return this->loai == key; }

void nhapDs(HangHoa arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "\n===Don hang " << i + 1 << ":";
        cin >> arr[i];
    }
}

void xuatDs(HangHoa arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i];
    }
}

void dsCongNghe(HangHoa arr[], int n) {
    for (int i = 0; i < n; i++) {
        if (arr[i].thuoc("CONG NGHE"))
            cout << arr[i];
    }
}

int main() {
    int n;
    cout << "\nNhap vao so luong hang hoa: ";
    cin >> n;

    HangHoa list[n];
    cout << "\nNhap du lieu hang hoa: ";
    nhapDs(list, n);

    cout << "\nDu lieu da nhap: ";
    xuatDs(list, n);

    cout << "\nDs mat hang CONG NGHE: ";
    dsCongNghe(list, n);
}
