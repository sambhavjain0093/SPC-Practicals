#include <stdio.h>
int main() {
    FILE *fp;
    int arr[5] = {10, 20, 30, 40, 50};
    fp = fopen("data.bin", "wb");  // open file in binary write mode
    if (fp == NULL) {
        printf("Error opening file");
        return 1;
    }
    fwrite(arr, sizeof(int), 5, fp);
    fclose(fp);
    printf("Data written successfully");
    return 0;
}