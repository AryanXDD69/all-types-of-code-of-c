#include <iostream>
using namespace std;

int main() {
    
    int age;
    int experience;
    cout << "Enter your age: ";
    cin >> age;
    cout << "Enter your years of experience: ";
    cin >> experience;
    if (age >= 22) {
        if (experience >= 2) {
            cout << "Eligible" ;
        } else {
            cout << "Not Eligible" ;
        }
    } else {      
        cout << "Not Eligible" ;
    }
    return 0;
}