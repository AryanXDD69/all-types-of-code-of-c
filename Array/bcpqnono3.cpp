#include<iostream>
using namespace std;
int main(){
int arr[5];
for(int i=0;i<5;i++){
    cin>>arr[i];
}
// for (int i=4;i>=0;i--){
//     cout<<arr[i]<<"  ";
// }
int n; cout<<"Enter a number"; cin>>n;
bool flag = 0;

for(int i=0;i<5;i++){
    if(arr[i]==n){
        flag = 1;
    }
}
if(flag==1) cout<<"element is present";
else cout<<"Element is not present";
}