//area of a room

#include<iostream>
using namespace std;

class Area {
    float l,b, area;
public:
    void getdata();
    void calculateArea();
    void displayArea();
};

void Area::getdata() {
    cout << "length: ";
    cin >> l;
    cout<<"breadth: ";
    cin>>b;

}
void Area::calculateArea() {
    area = l*b;
}

void Area::displayArea() {
    cout << "The area of room is : " << area << endl;
}

int main() {
    Area A1;
    A1.getdata();
    A1.calculateArea();
    A1.displayArea();
    return 0;
}
