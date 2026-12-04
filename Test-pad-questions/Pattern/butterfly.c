#include <stdio.h>
int main(){
    int n,r,k,i,j;
    scanf("%d",&n);
    for(r=1;r<=2*n;r++){
        if(r<=n){
            k=r;
        }else{
            k=2*n+1-r;
        }
        for(i=1;i<=k;i++){
            printf("*");
        }
        for(j=1;j<=2*(n-k);j++){
            printf(" ");
        }
        for(i=1;i<= k;i++){
            printf("*");
        }
        printf("\n");
    }
}