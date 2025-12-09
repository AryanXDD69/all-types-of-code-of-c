#include <iostream> 
using namespace std;
int main(){
int marks[3][3];
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        
       cout << "Enter value for marks[" << i << "][" << j << "]: ";
        cin>>marks[i][j];
    }
}
cout<<"\n the matrix you enterd is"<<endl;
for (int i = 0; i < 3; i++) {
for (int j = 0; j < 3; j++) {
 cout << marks[i][j]; 
}
cout << endl; 
}
}

