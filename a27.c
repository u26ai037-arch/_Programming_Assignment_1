#include <stdio.h>

int main() {
    int n = 0;
printf("give me the number");
scanf("%d", &n);
for(int i = 2;i<n;i++){

if(n%i == 0){
    printf("the given is not  prime no\n");
    return 0;
}
}
printf("it is prime no\n");
return 0;













}