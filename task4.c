#include <stdio.h>
int main() {
int n,i,j,s;
for(int a=1;a<=4;a++) {
s=0;
printf("Enter the number ");scanf("%d",&n);printf("\n");

for(i=1;i<=n/2;i++) {
if (n%i==0) {
s=s+i;}}
if(s==n) {
printf("%d is a perfect number \n",n);
for(j=1;j<=n/2;j++) {
if(n%j==0){
if(j<n/2)
printf("%d+",j);
else if(j==n/2)
printf("%d=%d\n",j,n);
} }}
else 
printf("%d is not a perfect number\n",n);  }


return 0;}