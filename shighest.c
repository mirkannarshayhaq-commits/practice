#include <stdio.h>
int main() {
int h,sh,n;char i;
printf("Enter the value ");scanf("%d",&n);printf("\n");
h=n;sh=n;
printf("Enter y to continue "); scanf(" %c",&i); 
while(i=='y') {
    printf("Enter the value ");scanf("%d",&n);printf("\n");
    if(n>h) {
        sh=h;h=n;
  printf("Enetr y to continue "); scanf(" %c",&i); }
}   
printf("Highest: %d\nSecond highest: %d",h,sh);

    return 0;
}