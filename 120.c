#include <stdio.h>
void swap(int *,int *);
int main() {
int a=1,b=2,c=4,d=3;
if(a<b)
swap(&a,&b);
if(a<c)
swap(&b,&c);
if(a<c)
swap(&a,&c);
if(b<d)              
swap(&a,&d);
if(c<d)
swap(&c,&d);
printf("%d%d%d%d",a,b,c,d);

return 0;}
void swap(int *a,int *b) {
int t;
t=*a;
*a=*b;
*b=t;


}