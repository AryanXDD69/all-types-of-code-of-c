#include <iostream> 
using namespace std;

int main() {
 
    int marks[3][3];

    cout << "Please enter 9 integer values for the 3x3 matrix:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
           
            cout << "Enter element for marks[" << i << "][" << j << "]: ";
            cin >> marks[i][j]; 
        }
    }

    cout << "\nThe matrix you entered is:" << endl;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
           
            cout << marks[i][j] << " "; 
        }
       
        cout << endl; 
    }

    return 0;
}