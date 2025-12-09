#include<iostream>
using namespace std;
int main(){
    int n;
cout<<"Enter no of rows : ";
cin>>n;
for(int i=1;i<=n;i++){ //no of rows -> i
    for(int j=1;j<=n+1-i;j++){ // no of columns -> j
        cout<<"* ";
    }
    cout<<"\n";
}
    return 0;
}