
#include <iostream>
#include <string>
using namespace std;

class Person {
    char name[50];
    int age;
public:
    void getdata();
    void display();

};

void Person::getdata(){
cout<<"enter your name ";
cin>>name;
cout<<"enter your age ";
cin>>age;
}

void Person::display(){
cout<<"your name is "<<name<<endl;
cout<<"your age is "<<age<<endl;
}
int main()
{
    Person p1;
    p1.getdata();
    p1.display();
    return 0;
}
