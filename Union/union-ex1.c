#include <stdio.h>
union Mydata{
    int a;float b;char c;
};
int main(){
    union Mydata m;
    m.a= 10;
    m.b=12.45;
    m.c='A';
    printf("Integer Data = %d\n",m.a);
    printf("Float Data = %f \n",m.b);
    printf("Charecter Data = %c\n",m.c);
}