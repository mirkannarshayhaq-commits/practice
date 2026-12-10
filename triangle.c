#include <stdio.h>
int main() {
int n,st=1;
 printf("Enter ");scanf("%d",&n);printf("\n");
for(int i=1;i<=n;i++) {
for(int s=n;s>i;s--)
printf(" ");
for(int j=1;j<=st;j++) {
printf("*");}
st=st+2;

printf("\n");
}int ns=st-1;
for(int k=n-1;k>=1;k--) {
for(int m=1;m<=ns;m++) {
printf("*");

}ns=ns-2;
printf("\n");
for(int sp=n-1;sp<=k;sp++)
printf(" ");

}

return 0;}
