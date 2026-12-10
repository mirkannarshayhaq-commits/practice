#include <stdio.h>
int main() {
int n,d,cd,counter=0;
printf("Enter a number  ");scanf("%d",&n);printf("\n");
printf("Enter the digit you want to count  ");scanf("%d",&cd);printf("\n");
while(n!=0) {

d=n%10;
if(d==cd)
counter++;
n=n/10;
}

printf("The digit %d apppeares %d times ",cd,counter);



return 0;}