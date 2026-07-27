#include <iostream>
#include <string>

using namespace std;

// Base class
class Device {
private:
    string brand;
    double powerConsumption;

public:
    // Getters and Setters
    void setBrand(string b) { brand = b; }
    void setPowerConsumption(double p) { powerConsumption = p; }
    string getBrand() const { return brand; }
    double getPowerConsumption() const { return powerConsumption; }

    virtual void displayInfo() const {
        cout << "Brand: " << brand << " | Power Consumption: " << powerConsumption << "W";
    }

    virtual ~Device() {}
};

// Derived class: Laptop
class Laptop : public Device {
private:
    int ramSize;

public:
    Laptop(string b, double p, int ram) {
        setBrand(b);
        setPowerConsumption(p);
        ramSize = ram;
    }

    void displayInfo() const override {
        Device::displayInfo();
        cout << " | RAM: " << ramSize << "GB (Laptop)" << endl;
    }
};

// Derived class: Smartphone
class Smartphone : public Device {
private:
    int cameraMegapixels;

public:
    Smartphone(string b, double p, int mp) {
        setBrand(b);
        setPowerConsumption(p);
        cameraMegapixels = mp;
    }

    void displayInfo() const override {
        Device::displayInfo();
        cout << " | Camera: " << cameraMegapixels << "MP (Smartphone)" << endl;
    }
};

int main() {
    Laptop laptop("Dell", 65.0, 16);
    Smartphone phone("Samsung", 15.0, 108);

    cout << "--- Device Details ---" << endl;
    laptop.displayInfo();
    phone.displayInfo();

    return 0;
}
