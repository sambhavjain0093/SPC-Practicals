#include <stdio.h>
int main(){
    FILE *filePointer;
    int arr[5];
    filePointer = fopen("mydata.bin","rb");
    fread(arr,sizeof(int),10,filePointer);
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }
    fclose(filePointer);

}