#include <stdio.h>
int main() {
int n,nsp,nst=1;
printf("Enter ");scanf("%d",&n);printf("\n");
nsp=n-1;
for(int i=1;i<=n;i++) {
for(int s=1;s<=nsp;s++)
printf(" ");
for(int j=1; j<=nst;j++)
printf("*");
if(i<n/2) {
nsp--;
nst=nst+2;}
else if(i>n/2)
{nsp++;nst=nst-2;}
printf("\n");
}




return 0;}