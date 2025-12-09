#include <iostream>
using namespace std;
int main(){
 int m [5];
 int sum=0;
int avg=0;
for(int i=0;i<5;i++){
cin>>m[i];
}
for(int i=4;i>=0;i--){
    sum=sum+m[i];
    avg=sum/5;
    cout<<m[i]<<endl;
}
    cout<<sum<<endl;
cout<<avg;
}
