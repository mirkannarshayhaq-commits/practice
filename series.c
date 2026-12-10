#include <stdio.h>
int main() {
int r,sum=0;
float n;
printf("Enter the number of terms up to which you want sum ");scanf("%d",&r);printf("\n");
for(n=1;n<=r;) {
sum=sum+1/n;
n++;
}

printf("%d",sum);


return 0;}