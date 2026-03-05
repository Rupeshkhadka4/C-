
#include<iostream>
using namespace std;

class Area {
    float l, b, area;
public:
    void getdata();
    void calculateArea();
    void displayArea();
};

void Area::getdata() {
    cout << "Length: ";
    cin >> l;
    cout << "Breadth: ";
    cin >> b;
}

void Area::calculateArea() {
    area = l * b;
}

void Area::displayArea() {
    cout << "The area of the room is: " << area << endl;
}

int main() {
    Area L1;
    L1.getdata();
    L1.calculateArea();
    L1.displayArea();
    return 0;
}
