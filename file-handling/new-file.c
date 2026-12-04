#include <stdio.h>

int main() {
    FILE *fp = fopen("data.csv", "w");

    if (fp == NULL) {
        printf("Error creating file\n");
        return 1;
    }

    // Writing data (comma separated)
    fprintf(fp, "ID,Name,Marks\n");
    fprintf(fp, "1,Rajesh,85\n");
    fprintf(fp, "2,Amit,90\n");
    fprintf(fp, "3,Neha,88\n");

    fclose(fp);

    printf("CSV file created successfully!\n");
    return 0;
}