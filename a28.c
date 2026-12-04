#include <stdio.h>
int main(){
int rem = 0;
int n;
int original;
int reverse_n = 0;
printf("give me value of n:");
scanf("%d",&n);
original = n;
for(;n != 0;){
rem = n%10;
reverse_n = 10*reverse_n+rem;
n=n/10;
}
printf("the reversed number is %d:\n",reverse_n);

if(original == reverse_n){
    printf("It is palindrome\n");
}
else{
printf("It is not palindrome\n");}
return 0;
}





