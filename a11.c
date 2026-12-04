#include <stdio.h>

int main(){
int hours,min,rem_sec,rem_min,seconds;


printf("give me the value of seconds");
scanf("%d", &seconds);
hours = seconds/3600;
rem_sec = seconds%3600;
min = rem_sec/60;
rem_min = rem_sec%60;

printf("hr :%d\n", hours);
printf("min :%d\n", min); 
printf("rem_sec :%d\n", rem_min);

return 0;
}