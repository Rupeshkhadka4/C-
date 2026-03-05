#include<iostream>
using namespace std;
class test{
    int a, b;
public:
    void getdata(int x, int y)
    {
        a=x; b=y;

    }

    friend float Average (test x)
    {
        return(float)((x.a+x.b)/2.0); //private functioon vayara lakhako

    }
};

int main()
{

    test t1;
    t1.getdata(10, 15);
    float avg=Average(t1);
    cout<<"Average" <<avg;
}
