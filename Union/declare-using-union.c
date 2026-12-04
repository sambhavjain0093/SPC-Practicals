#include <stdio.h>
union Company {
    int id;
    float salary;
};
int main(){
    union Company c;
    c.id=101;
    printf("Company id = %d \n",c.id);
}