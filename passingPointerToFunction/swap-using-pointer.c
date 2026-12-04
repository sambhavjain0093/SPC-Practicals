#include <stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int x =10,y=20;
    printf("Original value of X is %d and Y is %d\n",x,y);
    swap(&x,&y);
    printf("Changed  value of X is %d and Y is %d\n",x,y);
}