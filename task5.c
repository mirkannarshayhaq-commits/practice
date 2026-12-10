#include <stdio.h>
int main() {
int r;
char c;
printf("Enter the number of rows ");scanf("%d",&r);printf("\n");  
printf("Enter the symbol ");scanf(" %c", &c);printf("\n");
for(int i=1;i<=r;i++) {
for(int s=1;s<=r-i;s++)  
printf(" ");
for(int j=1;j<=2*i-1;j++) {
printf("%c",c);
}printf("\n");
}            
return 0;}