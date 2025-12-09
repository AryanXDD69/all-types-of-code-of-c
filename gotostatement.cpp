#include <iostream>
using namespace std;
int main(){
   int i=1;
   loop:
   printf("%d ",i);
   i++;
   if(i<=3) goto loop;

return 0;
}