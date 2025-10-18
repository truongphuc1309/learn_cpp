#include <iostream>
#include <string>

using namespace std;

class Bill {
    private:
        string id;
        float unit;
        float quantity;

    public:
        Bill ();
        Bill (string id, float unit, float quantity );
        Bill (const Bill &bill);
        ~Bill ();
        void scan();
        void print();
        float getTotal();
};

int main () {

}

Bill::Bill (){
    cout << "Khoi tao doi tuong khong tham so";
}

Bill::Bill (string id, float unit, float quantity){
   this->id = id;
   this->unit = unit;
   this->quantity = quantity;
}

Bill::Bill(const Bill &bill){
    this->id = bill.id;
    this->unit = bill.unit;
    this->quantity = bill.quantity;
}

Bill::~Bill() {
    this->id = "";
    this->unit = 0;
    this->quantity = 0;
}

void Bill::scan(){
    cout << "\nNHAP:";
    cout << "\nMa hoa don: ";
    getline(cin, this->id);
    cout << "\nDon gia:";
    cin >> this->unit;
    cout << "\nSo luong: ";
    cin >> this->quantity;
}

void Bill::print(){
    cout << "\nXUAT:";
    cout << "\nMa hoa don: " << this->id;
    cout << "\nDon gia: " << this->unit;
    cout << "\nSo luong: " << this->quantity;
}

float Bill::getTotal() {
    return this->quantity * this->unit;
}

