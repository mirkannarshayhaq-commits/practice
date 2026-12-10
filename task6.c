#include <stdio.h> 
int main() {
int r;
printf("Enter the number of rows you want to print ");scanf("%d",&r);printf("\n");
for(int i=0;i<=r;i++) {
for(int s=0;s<r-i;s++)
printf(" ");
for(int j=0;j<=i;j++)
printf("%d ",i);
printf("\n");
}
 for(int k=r-1;k>=0;k--) {
for(int sp=0;sp<r-k;sp++)
printf(" ");
for(int j=0;j<=k;j++) 
printf("%d ",k);
printf("\n");
}
  

                         


return 0;}