#include <iostream>
#include <string>

using namespace std;

class Car {
private:
    string model;
    int year;
    double speed;

public:
    // Public member functions to set values
    void setModel(string m) { model = m; }
    void setYear(int y) { year = y; }
    void setSpeed(double s) { speed = s; }

    // Public member functions to get values
    string getModel() const { return model; }
    int getYear() const { return year; }
    double getSpeed() const { return speed; }
};

int main() {
    Car myCar;

    // Setting attributes using setters
    myCar.setModel("Mustang GT");
    myCar.setYear(2024);
    myCar.setSpeed(240.5);

    // Accessing attributes using getters
    cout << "--- Car Details ---" << endl;
    cout << "Model: " << myCar.getModel() << endl;
    cout << "Year:  " << myCar.getYear() << endl;
    cout << "Speed: " << myCar.getSpeed() << " km/h" << endl;

    return 0;
}
