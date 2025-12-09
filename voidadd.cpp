// #include<iostream>
// using namespace std;
// void add(){
//     int a,b,sum = a + b;
//     cout<<"Enter a: ";
//     cin>>a;
//     cout<<"Enter b: ";
//     cin>>b;
//     sum=a+b;
//     cout<<"Sum: "<<sum<<endl;
// }
// int main()
// {
//     add();
//     return 0;
// }

#include <iostream>
using namespace std;    
void add() {
    int a, b;
    cout << "Enter a: ";
    cin >> a;
    cout << "Enter b: ";
    cin >> b;
    int sum = a + b;
    cout << "Sum: " << sum << endl;
}       
int main() {
    add();
    return 0;
}    