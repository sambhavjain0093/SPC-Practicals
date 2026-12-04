#include <stdio.h>
int main()
{
 int a[2][3];
 printf("Enter 6 elements of a 2x3 matrix: ");
 for (int i = 0; i < 2; i++)
 for (int j = 0; j < 3; j++)
 scanf("%d", &a[i][j]);
 printf("Transpose:\n");
 for (int j = 0; j < 3; j++)
 {
 for (int i = 0; i < 2; i++)
 printf("%d ", a[i][j]);
 printf("\n");
 }
 return 0;
}
