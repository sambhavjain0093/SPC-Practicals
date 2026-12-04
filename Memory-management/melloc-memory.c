#include <stdio.h>
#include <stdlib.h>
int main(){
    int *arr;
    int n,i;
    printf("Enter the number of students in a class ");
    scanf("%d",&n);
    arr = (int*) malloc(n*sizeof(i));
    for(i=0;i<n;i++){
        printf("Enter the marks of the student %d ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("The marks of the students are ");
    for(i=0;i<n;i++){
        printf(" %d ",arr[i]);
    }
    return 0;

}