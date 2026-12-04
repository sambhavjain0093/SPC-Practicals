#include <stdio.h>
void update(int **ptr){
    **ptr = 100;
}
int main(){
    int x=10;
    int *p=&x;
    printf("%d",x);
    update(&p);
    printf("%d",x);
}