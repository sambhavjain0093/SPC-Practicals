#include <stdio.h>
// int main(){
//     int a=0;
//     int b=1;
//     int c;
//     for(int i=1;i<=10;i++){
//         printf("%d\n",a);
//         c= a+b;
//         a=b;
//         b=c;

//     }
// }
int fibonacci(int n){
    if (n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibonacci(n-1)+fibonacci(n-2);
}
int main(){
    int n= 8;
    for(int i=0;i<=n;i++){
        printf("%d\n",fibonacci(i));
    }
}