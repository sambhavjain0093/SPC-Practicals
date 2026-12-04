#include<stdio.h>
int increment(int *pointerArray,int size){
    for(int i=0;i<size;i++){
        *(pointerArray+i)=*(pointerArray+i)+1;
    }
}
int main(){
    int myarray[]={11,22,33,44,55};
    for(int i=0;i<5;i++){
        printf("%d ",myarray[i]);
    }
    int size = 5;
    increment(&myarray[0],size);
    for(int i=0;i<5;i++){
        printf("%d ",myarray[i]);
    }
}