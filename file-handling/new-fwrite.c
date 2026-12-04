#include <stdio.h>
int main(){
    FILE *filePointer;
    int arr[5]= {21,45,66,29,49};
    filePointer = fopen("mydata.bin","wb");
    fwrite(arr,sizeof(int),4,filePointer);
    fclose(filePointer);

}