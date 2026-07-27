#include <iostream>
#include <string>

using namespace std;

// Base class
class Device {
private:
    string brand;
    double powerConsumption;

public:
    Device(string b = "", double p = 0.0) : brand(b), powerConsumption(p) {}
    virtual ~Device() {}

    void setBrand(string b) { brand = b; }
    void setPowerConsumption(double p) { powerConsumption = p; }
    string getBrand() const { return brand; }
    double getPowerConsumption() const { return powerConsumption; }

    virtual void displayInfo() const {
        cout << "Brand: " << brand << " | Power: " << powerConsumption << "W";
    }

    // Virtual function for discount calculation
    virtual double calculateDiscount() const {
        return 0.0;
    }
};

// Derived class: Laptop
class Laptop : public Device {
private:
    int ramSize;

public:
    Laptop(string b, double p, int ram) : Device(b, p), ramSize(ram) {}

    void displayInfo() const override {
        Device::displayInfo();
        cout << " | RAM: " << ramSize << "GB (Laptop)" << endl;
    }

    double calculateDiscount() const override {
        return 15.0; // 15% discount for laptops
    }
};

// Derived class: Smartphone
class Smartphone : public Device {
private:
    int cameraMegapixels;

public:
    Smartphone(string b, double p, int mp) : Device(b, p), cameraMegapixels(mp) {}

    void displayInfo() const override {
        Device::displayInfo();
        cout << " | Camera: " << cameraMegapixels << "MP (Smartphone)" << endl;
    }

    double calculateDiscount() const override {
        return 10.0; // 10% discount for smartphones
    }
};

int main() {
    // Array of Device pointers demonstrating polymorphism
    Device* devices[2];
    devices[0] = new Laptop("HP", 45.0, 8);
    devices[1] = new Smartphone("Apple", 12.0, 48);

    cout << "--- Device Discounts ---" << endl;
    for (int i = 0; i < 2; i++) {
        devices[i]->displayInfo();
        cout << "Discount: " << devices[i]->calculateDiscount() << "%" << endl;
        cout << "------------------------------------------" << endl;
    }

    // Free allocated memory
    for (int i = 0; i < 2; i++) {
        delete devices[i];
    }

    return 0;
}
