#include<stdio.h>
void swap(int *a,int *b){
    int temp = *a;
    *a=*b;
    *b= temp;
}

int main(){
    int x=10,y=20;
    printf("X value %d Y value is %d\n",x,y);
    swap(&x,&y);
    printf("X value %d Y value is %d\n",x,y);
}