#include <stdio.h>
int main() {
int n,octal=0,place=1,r;
printf("Enter a number  ");scanf("%d",&n);
for( int i=1;n!=0;i++) {
r=n%8;
n=n/8;
octal=octal+r*place;
place=place*10;


}
printf("The octal is %d",octal);







return 0;}




