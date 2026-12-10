#include <stdio.h>
int main() {
int d,b=0,r;
printf("Enter the decimal value  ");scanf("%d",&d);printf("\n");
while(d!=0) {
r=d%2;
b=(b*10)+r;
d=d/2;
}

printf("Binary: %d",b);





return 0;}