#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter the value of a: ";
    cin>>a;
    cout<<"Enter the balue od b: ";
    cin>>b;
    a=pow(a,2);
    b=pow(b,2);
    c=sqrt(a+b);
    cout<<"The Hypotenous of "<< a <<" and "<< b <<" is: "<<c<<endl;
    return 0;


}