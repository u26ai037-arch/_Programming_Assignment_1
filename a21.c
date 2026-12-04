#include <stdio.h>

int main(){
/*only for integers*/
int a,b = 0;
char operator;
printf("give me the values of a and b");
scanf("%d %d",&a,&b);
printf("give me the operator");
scanf(" %c",&operator);
switch(operator){
    case '+':
        printf("the sum of a and b is %d", a+b);
        break;
    case '-':
        printf("the substraction of a and b is %d", a-b);
        break;
    case '*':
        printf("the multiplication of a and b is %d", a*b);
        break;
    case '/':
        if (b != 0) {
            printf("the division of a and b when b is not zero is %d", a/b);
        } else {
            printf("error: division by zero is not allowed");
        }
        break;
    default:
        printf("no operator");
    return 0;
    
    }








}