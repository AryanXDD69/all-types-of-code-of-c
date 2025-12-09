#include <iostream>
using namespace std;
int main(){
int num;
int org;
cin>>num;
org=num;
int digit=0 ;
int rev=0;
while(num){
    digit=num%10;
    rev=rev*10+digit;
    num=num/10;
    }

     if (org == rev) {
        cout <<org << " is a palindrome.\n" ;
    } else {
        cout << org << " is not a palindrome.\n" ;
    }
    
cout<<rev;
}