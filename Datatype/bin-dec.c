#include <stdio.h>
#include <math.h>
int main(){
    int mybinary,mydecimal=0,myreminder,i=0;
    printf("Enter a binary no :");
    scanf("%d",&mybinary);
    while(mybinary !=0){
        myreminder = mybinary % 10;
        mydecimal += myreminder * pow(2,i);
        mybinary/= 10;
        i++;
    }
    printf("%d",mydecimal);
}