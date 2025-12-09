#include<iostream>
using namespace std;
void name(){
int num;
cin>>num;
int digit=0 ;
int rev=0;
while(num){
    digit=num%10;
    rev=rev*10+digit;
    num=num/10;
    }
cout<<rev<<endl;
return;
}
int main(){
name();
return 0;
}

 