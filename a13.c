#include <stdio.h>

int main(){
int n = 0;
printf("give me the value of n");
scanf("%d", &n);
if(n<0){
    printf("no negative number is defined as even or odd number");
}
else if(n%2 == 0) {
printf("N is even number");}
else {
    printf("N is odd number");
}
    return 0;
}






