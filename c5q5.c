#include <stdio.h>
void pat();
int main() {    
pat();




return 0;}
void pat() {
int i,a,b,c;
for(c=1;c<=30;c++) {
for (b=1;b<c;b++)
for(a=1;a<c;a++){

if(c*c==(b*b)+(a*a))
printf("%d  %d  %d\n",a,b,c);}printf("\n");}

}