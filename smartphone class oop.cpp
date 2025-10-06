#include <iostream>
#include <string>
using namespace std;

class Smartphone {
private:
    string IMEI_number;
    string devicePassword;

public:
    // Public Member Functions
    void makeCall() {
        cout << "Making a call..." << endl;
    }

    void installApp() {
        cout << "Installing an app..." << endl;
    }

    void setPassword(string oldPass, string newPass) {
        if (devicePassword == oldPass) {
            devicePassword = newPass;
            cout << "Password changed successfully." << endl;
        } else {
            cout << "Incorrect old password! Cannot change password." << endl;
        }
    }

    // Extra: a way to initialize IMEI and password
    void initSmartphone(string imei, string pass) {
        IMEI_number = imei;
        devicePassword = pass;
    }
};

int main() {
    Smartphone myPhone;

    // Initialize phone details
    myPhone.initSmartphone("123456789ABCDEF", "1234");

    // Use functions
    myPhone.makeCall();
    myPhone.installApp();

    // Try changing password
    myPhone.setPassword("1234", "abcd");   // correct old password
    myPhone.setPassword("wrong", "new123"); // wrong old password

    return 0;
}
