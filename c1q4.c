#include <stdio.h>
float ln(float);
int main() {
float x;
printf("Enter the  value of x ");scanf("%f",&x);printf("\n");
float log=ln(x);

printf("%.2f",log);
return 0;}
float ln(float l) {
float s=0,y,p;
y=(l-1)/l;
for(int i=1;i<=7;i++) {
p=1;
for(float x=1;x<=i;x++) {
p=p*y;

}
if(i>1)
p=(0.5)*p;
s=s+p;

}
return(s);





}