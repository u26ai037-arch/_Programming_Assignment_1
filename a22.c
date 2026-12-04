#include <stdio.h>

int main(){

int f=1,i,n = 0;
printf("give me the value of positive n");
scanf("%d",&n);
for(i=1;i<=n;i++){
     f = f*i;

    }
    printf("the factorial of %d is %d", n,f);
return 0;
}







