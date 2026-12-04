#include <stdio.h>

int main(){
int time = 31558150;
int days,hours,min,rem_sec;


days = time/(24*3600);
rem_sec = time%(24*3600);
hours = rem_sec/3600;
rem_sec = rem_sec%3600;
min = rem_sec/60;
rem_sec = rem_sec%60;
printf("days :%d\n", days);
printf("hr :%d\n", hours);
printf("min :%d\n", min);
printf("rem_sec :%d\n", rem_sec);
return 0;
}