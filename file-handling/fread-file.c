#include <stdio.h>
int main() {
    FILE *fp;
    int arr[5];
    fp = fopen("data.bin", "rb");  // open file in binary read mode
    fread(arr, sizeof(int), 5, fp);  // read data from file
    fclose(fp);
    printf("Data read from file:\n");
    for(int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}