#include <stdio.h>
int main()
{
 int n, temp, digit, sum = 0;
 printf("Enter a three-digit number: ");
 scanf("%d", &n);
 temp = n;
 for (; temp > 0; temp = temp / 10)
 {
 digit = temp % 10;
 sum = sum + digit * digit * digit;
 }
 if (n >= 100 && n <= 999 && sum == n)
 printf("Armstrong number\n");
 else
 printf("Not an Armstrong number\n");
 return 0;
}
