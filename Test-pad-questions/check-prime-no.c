#include <stdio.h>
int main(){
    int i,n=10,count = 1;
    if(n<=1){
        count=1;
    }
    for(i=2;i<n;i++){
        if(n%i!=0){
            count = 0;
            printf("%d Prime,",i);
        }else{
            printf("%d not prime,",i);
        }
    }
    // if(count == 1){
    //     printf("Not Prime");
    // }else{
    //     printf("Prime");
    // }
    
}