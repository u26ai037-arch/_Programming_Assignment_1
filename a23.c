#include <stdio.h>

int main() {
    float base, exponent,negexponent;
     float result = 1.00;

    printf("Enter base: ");
    scanf("%f", &base);
    printf("Enter  exponent: ");
    scanf("%f", &exponent);
if(exponent<0){
    negexponent = -exponent;

}else {
    negexponent = exponent;
}
    
    for (int i = 1; i <= negexponent; i++) {
        result *= base;
    }
    if(exponent<0){
        if (result ==0){
            printf("no divison by zero");
        }
        else{
            result = 1/result;
        }
        
    }

    printf("%f raised to the power of %f is: %f\n", base, exponent, result);

    return 0;
}
