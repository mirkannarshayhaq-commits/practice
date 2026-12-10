#include <stdio.h>
int main() {
    int n,st=1;
printf("En  ter the number of rows ");scanf("%d",&n);printf("\n");
 
 for(int i=1;i<=n;i++) {
for(int s=n;s>i;s--)
printf(" ");

for(int j=1;j<=st;j++) {
    printf("*");
    st=st+2;
}
printf("\n");

 
 }
 
 
 
 
   return 0;
}