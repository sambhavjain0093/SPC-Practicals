#include <stdio.h>
int main() {
    FILE *fp;
    char ch;
    fp = fopen("example.txt", "w+");
    fputs("Hello World!", fp);
    rewind(fp);
    for(int i = 0; i < 5; i++) {
        ch = fgetc(fp);
        putchar(ch);
    }
    // Get current position
    long pos = ftell(fp);
    printf("\nCurrent Position: %ld\n", pos);
    // Move pointer 6 bytes forward from beginning
    fseek(fp, 6, SEEK_SET);
    // Read next character
    ch = fgetc(fp);
    printf("Character after fseek: %c\n", ch);
    // Move pointer back to beginning again
    rewind(fp);
    // Read first character again
    ch = fgetc(fp);
    printf("After rewind, first character: %c\n", ch);
    fclose(fp);
    return 0;
}