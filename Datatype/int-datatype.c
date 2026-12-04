#include <stdio.h>
int main(){
    int mydecimal,mybinary[32],myreminder,i=0;
    printf("Enter an decimal no :");
    scanf("%d",&mydecimal);
    while(mydecimal > 0){
        mybinary[i++] = mydecimal % 2;
        mydecimal = mydecimal/2;
    }
    for(int j=i-1;j>=0; j--){
        printf("%d",mybinary[j]);
    }
}