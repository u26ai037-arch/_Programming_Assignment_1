#include <stdio.h>

int main(){

int strd_salary ;
float hra_per = 18 ,extra_per = 15 ,gross_salary;
float hra,extra;
printf("give me value of strd salary");
scanf("%d", &strd_salary);
hra = (strd_salary/100.0)*hra_per;
extra = (strd_salary/100.0)*extra_per;
gross_salary = hra+strd_salary+extra;
printf("your gross salary is %f",gross_salary);



}