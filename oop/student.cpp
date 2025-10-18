#include <algorithm>
#include <iostream>
#include <string>

using namespace std;

class Student {
  private:
    string id;
    string name;
    float mathScore;
    float literatureScore;
    float englishScore;

  public:
    Student();
    Student(string id, string name, float mathScore, float literatureScore,
            float englishScore);
    Student(const Student &student);
    ~Student();
    void print();
    void scan();
    float getAverage();
};

int main() {
    Student st;
    st.scan();
    st.print();
}

Student::Student() { cout << "Khoi tao doi tuong khong tham so"; }

Student::Student(string id, string name, float mathScore, float literatureScore,
                 float englishScore) {
    this->id = id;
    this->name = name;
    this->mathScore = mathScore;
    this->literatureScore = literatureScore;
    this->englishScore = englishScore;
};

Student::Student(const Student &student) {
    this->id = student.id;
    this->name = student.name;
    this->mathScore = student.mathScore;
    this->literatureScore = student.literatureScore;
    this->englishScore = student.englishScore;
}

Student::~Student() {
    this->id = "";
    this->name = "";
    this->mathScore = 0;
    this->englishScore = 0;
    this->literatureScore = 0;
}

float Student::getAverage() {
    return (this->mathScore + this->englishScore + this->literatureScore) / 3;
}

void Student::scan() {
    cout << "\nNHAP:";
    cout << "\nMsv: ";
    getline(cin, this->id);
    cout << "\nTen: ";
    getline(cin, this->name);
    cout << "\nDiem Toan: ";
    cin >> this->mathScore;
    cout << "\nDiem Tieng Anh:";
    cin >> this->englishScore;
    cout << "\nDiem Van:";
    cin >> this->literatureScore;
}

void Student::print() {
    cout << "\nXUAT:";
    cout << "\nMsv: " << this->id;
    cout << "\nTen: " << this->name;
    cout << "\nDiem Toan: " << this->mathScore;
    cout << "\nDiem Tieng Anh: " << this->englishScore;
    cout << "\nDiem Van: " << this->literatureScore;
}
