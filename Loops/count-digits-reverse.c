#include <stdio.h>
int main()
{
 int n, temp, digit, count = 0, reverse = 0;
 printf("Enter a positive integer: ");
 scanf("%d", &n);
 temp = n;
 do
 {
 digit = temp % 10;
 reverse = reverse * 10 + digit;
 count++;
 temp = temp / 10;
 } while (temp > 0);
 printf("Number of digits = %d\n", count);
 printf("Reverse = %d\n", reverse);
 return 0;
}
