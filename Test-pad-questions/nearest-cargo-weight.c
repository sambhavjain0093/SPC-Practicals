#include <stdio.h>
#include <stdlib.h>
int main(){
    
    int distance1,distance2;
    int crate1,crate2;
    scanf("%d %d",&crate1,&crate2);
    distance1 = abs(100-crate1);
    distance2 = abs(100-crate2);
    if(distance1 <distance2){
        printf("%d is closer to 100",crate1);
    }else if(distance2 <distance1){
        printf("%d is closer to 100",crate2);
    }else{
        printf("Both are equally close");
    }
}