#include<iostream>
using namespace std;
int main(){
    int arr[4][3];
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            cout<<"Enter the value"<<i<<j<<"index: ";
            cin>>arr[i][j];
            cout<<endl;
        }
        cout<<endl;
    }
}