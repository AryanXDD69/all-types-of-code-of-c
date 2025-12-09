#include <iostream>
using namespace std;
int main(){
int num;
cout<<"ENTER A NO"<<endl;
cin>>num;
int digit=0 ;
int rev=0;
int ans=0;
while(num){
    digit=num%10;
    rev=rev*10+digit;
    ans=ans+digit;
    num=num/10;
    }
cout<<rev<<endl;
cout<<ans<<endl;
cout<<digit+rev;
}
 