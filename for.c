#include <stdio.h>
int main() {
int n,p;
printf("table");scanf("%d",&n);printf("\n");
for(int i=1;i<=10;i++) {
p=i*n;
printf("%d*%d=%d\n",i,n,p);

}
return 0;}