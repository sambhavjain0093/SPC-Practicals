#include <stdio.h>
#include <math.h>
int main(){
    // int a,b,c,d,e;
    // scanf("%d %d %d %d",&a,&b,&c,&d);
    // e=a*1000+b*100+c*10+d;
    // printf("%d",e);
    // int a,x;
    // scanf("%d",&a);
    // x= (a%10*1000)+((a/10)%10*100)+((a/100)%10*10)+(a/1000);
    // printf("%d",x);
    // int days;
    // scanf("%d",&days);
    // int noofyears = days/365;
    // int noofweeks= (days%365)/7;
    // int noofdays = (days%365)%7;
    // printf("%d %d %d",noofyears,noofweeks,noofdays);
    // int a,b,c,d;
    // scanf("%d %d",&a,&b);
    // d= 180-(a+b);
    // printf("%d",d);
    // int a,b,c;
    // scanf("%d",&a);
    // b=a%10;
    // c=a/1000;
    // printf("%d %d %d",b,c,b+c);
    float principalamount,rate,time,ci;
    scanf("%f %f %f",&principalamount,&rate,&time);
    ci=principalamount*pow((1+rate/100),time);
    printf("%.1f",ci);
}