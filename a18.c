#include<stdio.h>
int main(){

    int a,b,c = 0;
printf("give me the values of a,b,c");
scanf("%d %d %d",&a,&b,&c);

(a>b && a>c)?printf("a is max of 3"):(b>a && b>c)?printf("b is max of 3"):printf("c is max of 3");

return 0;
}











