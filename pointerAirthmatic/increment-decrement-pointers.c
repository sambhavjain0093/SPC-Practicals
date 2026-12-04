#include<stdio.h>
int main(){
    int arr[3]={10,20,30};
    int *ptr=arr;
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);
    ptr++;
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);
    ptr++;
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);
    ptr++;
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);
    //pointer decrement moves 
    int *pteDec = &arr[2];
   
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);
    ptr--;
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);
    ptr--;
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);
    ptr--;
    printf("Address :%p Value %d \n",ptr,*ptr);
    printf("Address :%d Value %d \n",ptr,*ptr);

    printf("Between Arrays and Pointers\n");
    printf("%d\n",arr[0]);
    printf("%d\n",arr+1);
    printf("%d\n",*(arr));
    printf("%d\n",*(arr+1));
    printf("Pointer to Array\n");
    int (*pointerToArray)[3]= &arr;
    printf("%d\n",(*pointerToArray)[0]);
    printf("%d\n",(*pointerToArray)[1]);
    printf("%d\n",(*pointerToArray)[2]);
    printf("Array of Pointers\n");
    int x=22,y=33,z=44;
    int *arrayOfPointer[3];
    arrayOfPointer[0]= &x;
    arrayOfPointer[1]= &y;
    arrayOfPointer[2]= &z;
    printf("%d\n",*arrayOfPointer[0]);
    printf("%d\n",*arrayOfPointer[1]);
    printf("%d\n",*arrayOfPointer[2]);
    printf("Pointer airthmatic with Array\n");
    int pointerAirthmaticWithNormalArray[5]= {11,22,33,44,55};
    int *pointerAirthmaticWithPointerArray = pointerAirthmaticWithNormalArray;
    for(int i=0;i<5;i++){
        printf("%d\n",*(pointerAirthmaticWithPointerArray+i));
    }







}