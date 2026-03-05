#include <iostream>
using namespace std;

int main() {

    int a[1][1][1];


    int value = 1;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            for(int k = 0; k < 3; k++) {
                a[i][j][k] = value++;
            }
        }
    }


    cout << "The value of a[1][1][1] is: " << a[1][1][1] << endl;

    return 0;
}

