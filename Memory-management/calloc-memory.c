#include <stdio.h>
#include <stdlib.h>
int main(){
    int *arr;
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    arr = (int*) calloc(n, sizeof(int));
    for(i = 0; i < n; i++){
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nMarks of students:\n");
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    free(arr);
    return 0;
}
