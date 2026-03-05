#include <iostream>
using namespace std;

class Age {
    int a;

public:
    void getdata();
    void checkAge();
};

void Age::getdata() {
    cout << "Enter your age: ";
    cin >> a;
}

void Age::checkAge() {
    if (a < 18) {
        cout << "Your age is invalid for the Driving License test";
    } else {
        cout << "Your age is valid";
    }
}

int main() {
    Age A1;
    A1.getdata();
    A1.checkAge();
    return 0;
}
