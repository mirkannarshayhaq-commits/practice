#include <stdio.h>
void p();
int main() {
p();   
return 0;}
void p() {

for(int i=1;i<=5;i++) {
for(int sp=4;sp>i;sp--)
printf(" ");
for(int j=1;j<=i;j++)
printf("*");
for(int a=1;a<=i;a++)
printf("%d",a);
printf("\n");




}