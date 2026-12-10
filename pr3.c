#include <stdio.h>
int main() {
int n,sum=0,sign=1;
printf("Enter the number until which you want the series ");scanf("%d",&n);
for(int i=1;i<=n;i++) {
sum=sum+(sign*i);
sign=sign*-1;

}


printf("Sum: %d",sum);


return 0;}