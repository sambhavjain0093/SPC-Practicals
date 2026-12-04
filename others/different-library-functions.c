#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <time.h>
int main(){
    char name[]= "Rajesh";
    double number =25;
    printf("Name length :% zu\n",strlen(name));
    printf("Square root : %.2f\n",sqrt(number));
    printf("Upper case %c \n",toupper(name[0]));
    printf("Absolute value : %d \n",abs(-50));
    time_t t;
    time(&t);
    printf("Current time :%s",ctime(&t));


}