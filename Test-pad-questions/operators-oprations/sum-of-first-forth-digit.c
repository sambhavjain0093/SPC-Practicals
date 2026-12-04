#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int fourdigitnumber,firstnumber,lastnumber,totalnumber;
    scanf("%d",&fourdigitnumber);
    firstnumber = fourdigitnumber/1000;
    lastnumber = fourdigitnumber%10;
    totalnumber = firstnumber+lastnumber;
    printf("%d",totalnumber);
    return 0;
}