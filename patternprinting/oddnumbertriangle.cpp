#include<iostream>
using namespace std;
int main(){
    int n;
cout<<"Enter no of rows : ";
cin>>n;
for(int i=1;i<=n;i++){ //no of rows -> i
    int a=1;
    for(int j=1;j<=i;j++){ // no of columns -> j
        cout<<a ;
        a=a+2;
    }
    cout<<"\n";
}
    return 0;
}