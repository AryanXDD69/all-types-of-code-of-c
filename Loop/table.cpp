#include <iostream>

using namespace std;

int main() {
    int n; 

    cout << "Enter the number for the multiplication table you want to see: ";

    cin >> n;
    
    for (int j = 1; j <= 10; ++j) {
        
        cout << n << " * " << j << " = " << (n * j) << endl;
    }
    

    
    return 0;
}