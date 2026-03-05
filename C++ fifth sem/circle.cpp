
#include<iostream>
using namespace std;
#define PI 3.14
class Area {
    float r, area;
public:
    void getdata();
    void calculateArea();
    void displayArea();
};

void Area::getdata() {
    cout << "redius: ";
    cin >> r;

}


void Area::calculateArea() {
    area = PI*r*r;
}

void Area::displayArea() {
    cout << "The area of circle: " << area << endl;
}

int main() {
    Area R1;
    R1.getdata();
    R1.calculateArea();
    R1.displayArea();
    return 0;
}
