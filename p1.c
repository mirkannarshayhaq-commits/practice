#include <stdio.h>
int main() {
int a[10],*ptr;
 ptr=&a[0];
for(int i=0;i<100;i++) {
	
a[i]=i;
/*printf("%d",a[i]);
if(i%10==0)
printf("\n");*/
}
printf("%d",a[50]);
return 0;}