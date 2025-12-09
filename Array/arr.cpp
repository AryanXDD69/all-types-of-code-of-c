#include<iostream>
using namespace std;
int main(){
int n;

cout<<"Enter the size ";
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cout<<"enter the value of "<<i<<"index: ";
    cin>>arr[i];
    cout<<endl;
}
for(int i=0;i<n;i++){
    cout<<arr[i]<<endl;
}
return 0;
}