#include<stdio.h>
int main(){
    FILE *fp;
    fp = fopen("test.txt", "w");
    fprintf(fp, "Hello File! are u there");
    fclose(fp);
    fp = fopen("test.txt", "r");
    char str[0];
    fgets(str, 5, fp);
    printf("%s", str);
    fclose(fp);
    return 0;
}
