#include <stdio.h>
int main() {
int num,p=0,n=0,z=0;
char i='y';

while(i=='y') {

printf("enter value ");scanf("%d",&num);
if(num>0)  p=p+1;

else if(num<0)
n=n+1;
else 
z=z+1;
printf("Eneter y for entering another value and n for stopping ");scanf(" %c",&i);}
printf("positive:%d\n negative: %d\n zeros: %d\n",p,n,z);
return 0;}