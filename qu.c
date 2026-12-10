#include <stdio.h>
int main() {
int y=1,count; 
float i,x=5.5;        
for(count=1;count<=6;count++) {
i=2+(y+0.5*x);
printf("i=%f x=%.2f y=%d\n",i,x,y);printf("\n");
y++;
x=x+0.5;





}







return 0;}