#include <iostream>
using namespace std;

class Time {
    int hours;
    int minutes;

public:
    // Constructor to initialize the time
    Time(int h, int m) : hours(h), minutes(m) {}

    // Friend function to overload the - operator
    friend Time operator-(const Time& t1, const Time& t2);

    // Method to display the time
    void display() const {
        cout << hours << " hours " << minutes << " minutes" << endl;
    }
};

// Friend function to overload the - operator
Time operator-(const Time& t1, const Time& t2) {
    int totalMinutes1 = t1.hours * 60 + t1.minutes;
    int totalMinutes2 = t2.hours * 60 + t2.minutes;

    int diffMinutes = abs(totalMinutes1 - totalMinutes2);

    int hours = diffMinutes / 60;
    int minutes = diffMinutes % 60;

    return Time(hours, minutes);
}

int main() {
    // Creating two time objects
    Time t1(10, 30);
    Time t2(8, 45);

    // Displaying the times
    cout << "Time 1: ";
    t1.display();
    cout << "Time 2: ";
    t2.display();

    // Finding the difference between the two times
    Time diff = t1 - t2;

    // Displaying the difference
    cout << "Difference: ";
    diff.display();

    return 0;
}
