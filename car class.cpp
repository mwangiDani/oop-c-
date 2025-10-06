#include <iostream>
using namespace std;

class Car {
private:
    bool engineStarted;   // hidden internal state

public:
    // Constructor to initialize state
    Car() {
        engineStarted = false;
    }

    void startEngine() {
        engineStarted = true;
        cout << "Car engine started." << endl;
    }

    void stopEngine() {
        engineStarted = false;
        cout << "Car engine stopped." << endl;
    }
};

int main() {
    Car myCar;            // Create a Car object
    myCar.startEngine();  // Start engine
    myCar.stopEngine();   // Stop engine
    return 0;
}
