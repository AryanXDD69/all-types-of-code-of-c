#include <iostream>

int main() {

    int n; 
    int originalNumber; 
    int reversedNumber = 0;
    int remainder; 

    
    std::cout << "Enter an integer: ";
    std::cin >> n;

    
    originalNumber = n;

   
    while (n != 0) {
        
        remainder = n % 10;
        reversedNumber = reversedNumber * 10 + remainder;
        n /= 10;
    }

   
    if (originalNumber == reversedNumber) {
        std::cout << originalNumber << " is a palindrome." << std::endl;
    } else {
        std::cout << originalNumber << " is not a palindrome." << std::endl;
    }

    return 0;
}
