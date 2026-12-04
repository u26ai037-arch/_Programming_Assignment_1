#include <stdio.h>

int main(){
int t,h,e,s,sy,total;
float per;

printf("give me the marks in t,h,e,s,sy");
scanf("%d %d %d %d %d", &t,&h,&e,&s,&sy);
total = t+h+e+s+sy;
per = (total/500.0)*100;

printf("The total marks in exam %d\n", total);
printf("The percantage of marks in your exam is %f\n", per); 
return 0;
}