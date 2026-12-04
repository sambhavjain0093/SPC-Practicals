#include<stdio.h>
#include<string.h>
struct employee{
    int employeeId;
    char employeeName[100];
    long Salary;
};

int main(){
    struct employee e1;
    e1.employeeId= 3445;
    strcpy(e1.employeeName, "Rajesh");
    e1.Salary = 45000;
    printf("Employee name : %s",e1.employeeName);
    printf("Employee id : %d",e1.employeeId);
    printf("Employee Salary : %D",e1.Salary);
    return 0;
}
