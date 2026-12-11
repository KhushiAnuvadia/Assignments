#include <iostream>
using namespace std;

class Student {
    string name;
    int rollNo;
    static int count;

public:
    Student(string n, int r) {
        name = n;
        rollNo = r;
        count++;
    }

    void display() {
        cout << "Name: " << name << endl;
        cout << "Roll No: " << rollNo << endl;
    }

    // static member function
    static void showCount() {
        cout << "Total Students: " << count << endl;
    }
};

int Student::count = 0;

int main() {
    Student s1("Khushi", 1);
    Student s2("Saee", 2);
    Student s3("Abhishek", 3);
    Student s4("Piyush", 4);

    s1.display();
    cout << endl;
    Student::showCount();

    return 0;
}   
