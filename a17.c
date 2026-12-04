#include <stdio.h>

int main(){

int a,b,c = 0;
printf("give me the values of a,b,c");
scanf("%d %d %d",&a,&b,&c);

if(a>b && a>c){
    printf("a is max of 3");
}
else if(b>a && b>c){
    printf("b is max of 3");
}
else if(c>b && c>a){
    printf("c is max of 3");
}
return 0;











}