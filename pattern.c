#include <stdio.h>
int main() {
int n;
printf("Enter the the number of rows ");scanf("%d",&n);printf("\n");
for(int i=1;i<=n;i++) {
for(int s=1;s<=n-i;s++)
printf(" ");
for(int j=i;j>=1;j--)
printf("%d",j);
if(i>1)
for(int k=2;k<=i;k++)
printf("%d",k);
printf("\n");


}




return 0;}