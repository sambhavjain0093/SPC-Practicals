#include <stdio.h>
int multiply(int,int);
int main(){
    int result = multiply(4,5);
    printf("Result = %d",result);
}
int multiply(int x,int y){
    return x*y;
}