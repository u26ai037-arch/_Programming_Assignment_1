#include <stdio.h>

int main(){
int a,b,c = 0;
printf("give me the values of a,b,c");
scanf("%d %d %d",&a,&b,&c);

if(a>b){
    if(a>c){
printf("a is max{a,b,c}");
    }
    else{
        printf("c is max{a,b,c}");
    } }
    if(b>a){
if(b>c){
printf("b is max{a,b,c}");
}
else{
    printf("c is max{a,b,c}");
}
    }
return 0;
}








