#include<stdio.h>
#include<stdlib.h>
struct employee{
    int employeeId;
    float salary;
};
int main(){
    struct employee e1={2100,5500000};
    struct employee *ptr;
    ptr = &e1;
    printf("EmployeeId : %d \n",ptr->employeeId);
    printf("Salary : %f \n",ptr->salary);
}