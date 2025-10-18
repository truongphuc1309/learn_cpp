#include <iostream>
#include <ostream>

using namespace std;

class Fraction {
    private:
        int numerator;
        int denominator;
    public:
        Fraction ();
        Fraction (int numerator, int denominator);
        Fraction (const Fraction &fraction);
        ~Fraction();
        void scan();
        void print();
        void simplify ();
        bool operator> (const Fraction f);
        friend void myCout (Fraction f);
        friend ostream& operator<< (ostream &os, const Fraction &f);
};

int gcd(int a,int b)
{
    if(a<0 or b<0)
        return -1;
    
    if(a>b)
        return gcd(b,a);
    
    if(a==0)
        return b;
    
    //Due to Euclidean algorithm
    return gcd(a,b%a); 
}



int main (){
    Fraction f(3,6);
    cout << f;
}

Fraction::Fraction (){
    cout << "Khoi tao doi tuong khong tham so";
}

Fraction::Fraction (int numerator, int denominator){
    this->numerator = numerator;
    this->denominator = denominator;
}

Fraction::Fraction (const Fraction &fraction){
    this->numerator = fraction.numerator;
    this->denominator = fraction.denominator;
}

Fraction::~Fraction () {
    this->numerator = 0;
    this->denominator = 0;
}

void Fraction::scan () {
    cout << "\nNHAP:";
    cout << "\nTu so:";
    cin >> this->numerator;
    cout << "\nMau so: ";
    cin >> this->denominator;
}

void Fraction::print() {
    cout << "\nTu so: " <<  this->numerator;
    cout << "\nMau so: " << this->denominator;
}

void Fraction::simplify(){
    int g = gcd(this->numerator, this->denominator);
    this->numerator /= g;
    this -> denominator /= g;
}

bool Fraction::operator>(const Fraction f)
{
  if (this->denominator <= f.denominator)
  {
    if (this->numerator < f.numerator)
      return false;
  }
  return true;
}

void myCout (Fraction f) {
    cout << "Tu so: " << f.numerator;
    cout << "Mau so: " << f.denominator;
}


ostream& operator<< (ostream &os, const Fraction &f){
    os << "Phan so: \n";
    os << "\tTu so: "<< f.numerator << endl; 
    os << "\tMau so: " << f.denominator << endl;
    return os;
}


