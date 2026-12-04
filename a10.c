#include <stdio.h>

int main(){

float M,P,C,E,CM;

printf("the value of marks in maths");
scanf("%f", &M);
printf("the value of marks in physics");
scanf("%f", &P);
printf("the value of marks in chemistry");
scanf("%f", &C);
printf("the value of marks in entrance exam marks(out of 100)");
scanf("%f", &E);
CM = M/2+P/2+C/2+E;
printf("Your result\n");
printf("the cutoff mark(cm) is %f", CM);

return 0; 





}