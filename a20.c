#include <stdio.h>

int main(){
    int i,a,b = 0;
/*1 = + 2 = - 3 = * 4 = */
printf("give me the values of a and b");
scanf("%d %d",&a,&b);
printf("give me the operator");
scanf("%d",&i);

switch(i){
    case 1:
        printf("the sum of a and b is %d", a+b);
        break;
    case 2:
        printf("the substraction of a and b is %d", a-b);
        break;
    case 3:
        printf("the multiplication of a and b is %d", a*b);
        break;
    case 4:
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