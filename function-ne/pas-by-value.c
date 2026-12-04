#include <stdio.h>
void change(int x){
    x=100;
}
int main(){
    int a=10;
    printf("%d\n",a);
    change(a);
    printf("%d",a);

}