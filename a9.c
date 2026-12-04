#include <stdio.h>

int main(){

int h,m,s,ts;

printf("give me the  in hrs");
scanf("%d", &h);
printf("give me the in min");
scanf("%d", &m);
printf("give me the  in sec");
scanf("%d", &s);

ts = h*3600+m*60+s;
printf("The value of time total given converted to seconds is %d", ts);

return 0;



}