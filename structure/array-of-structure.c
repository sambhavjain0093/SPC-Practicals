#include<stdio.h>
#include<stdlib.h>
struct employee{
    int employeeId;
    float salary;
};
int main(){
    struct employee e[5];
    int i;
    for(i=0;i<5;i++){
        printf("Enter Employeeid and Salary for %d employee ",i+1);
        scanf("%d %f",&e[i].employeeId,&e[i].salary);
    }
    for(i=0;i<5;i++){
        printf("The Details of %d Employee is %d %f \n",i+1,e[i].employeeId,e[i].salary);
    }
}