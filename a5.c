#include <stdio.h>

int main(){
int a = 4;
int b = 5;
int c;
printf("The value of a,b before swap is %d %d\n",a,b);
c = b;
b = a;
a = c;
printf("The value of a,b after swap is %d %d\n",a,b);


return 0;




}