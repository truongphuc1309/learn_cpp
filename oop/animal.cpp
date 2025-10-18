#include <iostream>

using namespace std;

class Animal{
    private:
        int legs;
    public:
        Animal();
        Animal(int legs);
        ~Animal();
        virtual void sleep();
};

class Dog :public Animal{
    private:
        string name;
    public:
        Dog();
        Dog (int legs, string name);
        ~Dog();
        void sleep ();
};

Animal::Animal () {
    cout << "Khoi tao dong vat\n";
}

Animal::~Animal () {
    cout << "Xoa dong vat\n";
}

Dog::Dog() {
    cout << "Khoi tao con cho\n";
}

Dog::~Dog() {
    cout << "Xoa con cho\n";
}

int main () {
    Dog dog;
}
