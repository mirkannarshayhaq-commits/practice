#include <stdio.h>
int main() {
int x[]={1,2,3,4,5,6,7,8,9,10};
int y[10];
int j=9;
for(int i=1;i<10;i++) {
y[j]=x[i]*x[i];
printf("%d",y[j]);}




return 0;}