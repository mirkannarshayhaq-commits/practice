#include <stdio.h>
int main() {
int n,d,s=0,c;
printf("Enter a 3 digit number   ");scanf("%d",&n);printf("\n");
c=n;
for(int i=1;i<=3;i++) {
d=c%10;

s=s+d*d*d;

c=c/10;

}

if(s==n)
printf("%d is armstrong number ",s);
else
printf("Not armstrong number");
return 0;}