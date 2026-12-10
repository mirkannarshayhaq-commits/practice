#include <stdio.h>
int  main() {
int odd=0,even=0,n,r;
printf("Enter a number ");scanf("%d",&n);printf("\n");
while(n!=0) {
r=n%10;
if(r!=0) {
if(r%2==0)
even=even+1;
else if(r%2!=0)
odd=odd+1;}
n=n/10;
}

printf("odd:%d\t\tEven:%d",odd,even);


return 0;}