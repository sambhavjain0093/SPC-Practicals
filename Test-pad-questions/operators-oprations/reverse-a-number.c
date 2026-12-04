#include<stdio.h>
int main(){
    int mynumber,reversenumber;
    scanf("%d",&mynumber);
    printf("%d\n",mynumber);
    reversenumber =(mynumber%10*1000)+((mynumber/10)%10*100)+((mynumber/100)%10*10)+((mynumber/1000)%10*1);
    printf("%d\n",reversenumber);
}