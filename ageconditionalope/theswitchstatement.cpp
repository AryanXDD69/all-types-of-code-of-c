#include <iostream>
using namespace std;
int main() {
    int day ;
    cout<<"Enter Day";
    cin>>day;
    switch (day) {
        case 1: printf("Mon"); break;
        case 2: printf("Tue"); break;
        case 3: printf("wed"); break;
        default: printf("Invalid");
    }
}