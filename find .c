#include <stdio.h>
int main() {
int n,small,large,r,rem;
printf("Enter number ");scanf("%d",&n);printf("\n");
r=n%10;small=r;large=r;
for(;n!=0;) {
rem=n%10;
if(rem>large)
large=rem;
else if(rem<small)
small=rem;
n=n/10;
}
printf("Largest digit:%d\nSmalles digit: %d",large,small);



return 0;}