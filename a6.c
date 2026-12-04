#include <stdio.h>

int main(){
int a = 4;
int b = 5;

printf("The value of a,b before swap is %d %d\n",a,b);
a = a+b;
b = a-b;
a = a-b;
printf("The value of a,b after swap is %d %d\n",a,b);


return 0;




}