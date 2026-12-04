#include <stdio.h>
int main() {
    FILE *fp;
    char ch;
    fp = fopen("test.txt", "r");
    if (fp == NULL) {
        printf("File not found!");
        return 1;
    }
    // Move to 5th byte from beginning
    fseek(fp, 8, SEEK_SET);
    // Read character from that position
    ch = fgetc(fp);
    printf("Character at position 5: %c\n", ch);
    fclose(fp);
    return 0;
}