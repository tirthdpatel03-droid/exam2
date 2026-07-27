#include <iostream>

using namespace std;

// Abstract Base Class
class Animal {
public:
    virtual ~Animal() {}

    // Pure virtual functions
    virtual void makeSound() const = 0;
    virtual void move() const = 0;
};

// Concrete class: Lion
class Lion : public Animal {
public:
    void makeSound() const override {
        cout << "Lion: Roars loudly!" << endl;
    }

    void move() const override {
        cout << "Lion: Runs fast across the savanna." << endl;
    }
};

// Concrete class: Fish
class Fish : public Animal {
public:
    void makeSound() const override {
        cout << "Fish: Makes bubble sounds under water." << endl;
    }

    void move() const override {
        cout << "Fish: Swims through the water." << endl;
    }
};

int main() {
    // Array of Animal pointers demonstrating polymorphism
    Animal* animals[2];
    animals[0] = new Lion();
    animals[1] = new Fish();

    cout << "--- Animal Behaviors ---" << endl;
    for (int i = 0; i < 2; i++) {
        animals[i]->makeSound();
        animals[i]->move();
        cout << "------------------------------------------" << endl;
    }

    // Free allocated memory
    for (int i = 0; i < 2; i++) {
        delete animals[i];
    }

    return 0;
}
