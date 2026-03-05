//Write a program to use static data member in a class to count the number of times a static member function is called and display the count using another function. Use concept of class

#include <iostream>
using namespace std;

class Counter {
private:
    static int count;
public:
    static void incrementCount(); // Static member function to increment the count
    void displayCount(); // Member function to display the count
};


int Counter::count = 0;

// Define the static member function to increment the count
void Counter::incrementCount() {
    count++;
}

// Define the member function to display the count
void Counter::displayCount() {
    cout << "The static member function has been called " << count << " times." << endl;
}

int main() {
    Counter c1, c2;

    // Call the static member function multiple times
    Counter::incrementCount();
    Counter::incrementCount();
    Counter::incrementCount();

    // Display the count using an object of the class
    c1.displayCount();

    return 0;
}


