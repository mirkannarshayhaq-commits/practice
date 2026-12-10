#include <stdio.h>
int main() {
int a=0,b=1,c,n;
printf("Enter up to how many terms youy want to print the series");scanf("%d",&n);printf("\n");
for(int i=1;i<=n;i++) {

if(i==1)


printf("%d,",a);
if(i==2)
printf("%d,",b);

c=a+b;

printf(",%d",c);
a=b;b=c;






      


}






return 0;}