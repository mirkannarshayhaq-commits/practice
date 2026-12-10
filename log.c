#include <stdio.h>
int main() {
float x,p,l;
printf("Enter the of x ");scanf("%f",&x);printf("\n");
l=(x-1)/x; 
p=l;
for(int i=2;i<=7;i++) {
p=p*l;


l=l+(1/2)*p;




}


printf("%f",l);


return 0;}