#include <iostream>
using namespace std;
int main(){
 int num;
 cout<<"Enter a no: ";
 cin>>num;
 if(num>0){
    cout<<"Positive";
 } else if (num<0){
    cout<<num<<" is a negative no.";
 }else{
    cout<<"The number is 0.";
 }

}