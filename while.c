#include <stdio.h>
int main() {
int i,fact=1;
printf("Enter the number ");
scanf("%d",&i);
for(i;i>=1;i--) {
fact=fact*i;

}printf("\n");
printf("%d",fact);





return 0;}