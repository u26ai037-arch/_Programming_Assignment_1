#include <stdio.h>

int main(){
char alpha;
printf("give me the input");
scanf(" %c", &alpha);

if(alpha >= 'a' && alpha <= 'z' ){
printf("This is a lowercase alphabet\n");}
 else if(alpha >= 'A' && alpha <= 'Z'){
printf("This is a upper case alphabet\n");}
else if(alpha >= '0' && alpha <= '9'){
        printf("This is a digit\n");
    }
else{
printf("This is a special character\n");
}
return 0;

}

















