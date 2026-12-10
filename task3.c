#include <stdio.h>
int main() {
int n,x,i,j,k,kf;
float s=0,p;



printf("Enter the value for n ");scanf("%d",&n);printf("\n");

printf("Enter the for x ");scanf("%d",&x);printf("\n");

for(k=0;k<=n;k++) {
    p=1; kf=1;
for(i=1;i<=k;i++) {

p=p*x;}
for(j=1;j<=k;j++) {
    
kf=kf*j;}
s=s+(p/kf);
}
printf("s= %.1f",s);

return 0;}