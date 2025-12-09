#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the no arrays u want to create:\n ";
    cin>>n;
 int m[n];
 int s=0 ;


for(int i=0;i<n;i++){
cin>>m[i];
}
for(int i=--n;i>=0;i--){
    s = s + m[i];
    //cout<<m[i]<<endl;
}
    cout<<s<<endl;

}



