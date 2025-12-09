#include <iostream>
using namespace std;

int main() {
    // Declare variables for age and experience
    int age;
    int experience;

    // Prompt the user to enter their age
    cout << "Enter your age: ";
    cin >> age;

    // Prompt the user to enter their years of experience
    cout << "Enter your years of experience: ";
    cin >> experience;

    // Check if age is greater than 22
    if (age > 22) {
        // If age is correct, then check for experience
        if (experience >= 2) {
            // If both conditions are true, print "Eligible"
            cout << "Eligible" << endl;
        } else {
            // If experience condition is false, print "Not Eligible"
            cout << "Not Eligible" << endl;
        }
    } else {
        // If age condition is false, print "Not Eligible"
        cout << "Not Eligible" << endl;
    }

    return 0; // Indicates successful execution
}