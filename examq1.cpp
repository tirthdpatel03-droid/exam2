#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int rollNumber;

public:
    // Parameterized constructor
    Student(string n, int r) : name(n), rollNumber(r) {}

    void display() const {
        cout << "Roll No: " << rollNumber << " | Name: " << name << endl;
    }
};

int main() {
    // Demonstrating instantiation of objects using an array
    Student students[3] = {
        Student("Alice", 101),
        Student("Bob", 102),
        Student("Charlie", 103)
    };

    cout << "--- Student Details ---" << endl;
    for (int i = 0; i < 3; i++) {
        students[i].display();
    }

    return 0;
}
