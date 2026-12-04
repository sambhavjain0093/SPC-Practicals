#include<stdio.h>
typedef int integer;
struct student{
    int rollno;
    char studentName[50];
};
typedef struct{
    int empId;
    char teacherName[30];
}teacher;
int main(){
    integer a = 10,c=25;
    int x=30;
    printf("%d \n",a);
    printf("%d \n",x);
    printf("%d \n",c);
}