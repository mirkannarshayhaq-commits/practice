#include <stdio.h>
void num();
int main() {                       
 num();
return 0;}
void num() {
for(int a=1;a<=100;a++) {
for(int b=1;b<=100;b++) {
    for(int c=a+1;c<=100;c++) {
for(int d=c;d<=100;d++){

if(a*a*a+b*b*b==c*c*c+d*d*d)
printf("%d\n",a*a*a+b*b*b);
}}}}

}


