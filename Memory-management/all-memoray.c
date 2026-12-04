#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr;
    int n,i,new_student;
    printf("Enter no. of students ");
    scanf("%d",&n);
    ptr = (int*) calloc(n,sizeof(int));
    for(i=0;i<n;i++){
        printf("Enter marks of no %d student ",i+1);
        scanf("%d",&ptr[i]);
    }
    printf("Enter new number of student");
    scanf("%d",&new_student);
    ptr = (int*) realloc(ptr,new_student*sizeof(int));
     for(i=n;i<new_student;i++){
        printf("Enter marks of no %d student ",i+1);
        scanf("%d",&ptr[i]);
    }
    printf("marks of the students are: ");
    for(i=0;i<new_student;i++){
        printf("%d ",ptr[i]);
    }
}