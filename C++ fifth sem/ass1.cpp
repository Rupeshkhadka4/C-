#include <iostream>
using namespace std;

class Complex {
public:
    float real;
    float imag;

    // Constructor to initialize the complex number
    Complex(float r, float i) : real(r), imag(i) {}

    // Overloading the + operator
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }

    // Overloading the << operator for std::ostream
    friend ostream& operator<<(ostream& os, const Complex& c) {
        os << c.real << " + " << c.imag << "i";
        return os;
    }
};

int main() {
    // Creating two complex numbers
    Complex c1(2.3, 4.5);
    Complex c2(3.4, 1.2);

    // Adding the two complex numbers
    Complex c3 = c1 + c2;

    // Displaying the result
    cout << "The sum of the complex numbers is: " << c3 << endl;

    return 0;
}
