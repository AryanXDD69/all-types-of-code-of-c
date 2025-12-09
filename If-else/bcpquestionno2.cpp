#include <iostream>
using namespace std;
int main(){
int n1,n2,n3;
cout<<"Enter Three no.";
cin>>n1>>n2>>n3;
int largest;
if(n1>=n2 && n1>=n3){
    largest = n1;
}
else is (n2 >= n1 && n2 >= n3){
    largest = n2;
}
else {
    largest = n3;
}
cout<<"the largest no is:"<< largest;
return 0;
}