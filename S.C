#include <stdio.h>
int main() {
int i;
i=1;
while(i<=500) {
int s,p,r;
s=i%10;
p=(i/10)%10;
r=i/100;
if(i==s*s*s+p*p*p+r*r*r)
printf("%d\n",i);

i=i+1;} 


return 0;}