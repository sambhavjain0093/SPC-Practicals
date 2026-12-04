#include <stdio.h>
int main(){
    int n,i,off,on,occupancy=0,peak=0;
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        scanf("%d %d",&off,&on);
        occupancy = occupancy - off + on;
        if(occupancy >peak){
            peak = occupancy;
        }
        
    }
    printf("%d %d",peak,occupancy);
}