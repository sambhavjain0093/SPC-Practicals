#include <stdio.h>
int main(){
    int n,num,count=0,sum=0,max=0;
    scanf("%d",&n);
    for(int i=1;i<= n;i++){
        scanf("%d",&num);
        if(num <= 0){
            continue;
        }
        count++;
        sum = sum+num;
        if(num>max){
            max=num;
        }
    }
    if(count ==0){
        printf("None");
    }else{
        printf("%d %d %d",count,sum,max);
    }
    return 0;


}