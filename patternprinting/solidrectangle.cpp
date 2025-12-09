#include<iostream>
using namespace std;
int main(){
    int n;
cout<<"Enter no of rows : ";
cin>>n;
 int m;
cout<<"Enter no of columns : ";
cin>>m;
// printing n no of stars.
for(int i=1;i<=n;i++){  // outer loop for rows
    for(int j=1;j<=m;j++){ // inner loop for columns
        cout<<"* ";
    }
    cout<<"\n";  //har line ke baad new line print karne ke liye
}
    return 0;
}
