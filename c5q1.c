#include <stdio.h>
void table(int);
 int main() {
int t;
printf("Enter the number whoose table you  want to  print ");scanf("%d",&t);printf("\n");
table(t);






return 0;}
void table(int x) {
for(int i=1;i<=10;i++)  {
printf("%d*%d=%d\n",x,i,i*x);
}




}