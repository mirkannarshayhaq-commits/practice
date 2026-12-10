#include <stdio.h>
int main() {
int smallest,largest,n,range;
char i;


printf(" Enter a number "); scanf("%d",&n);printf("\n");
smallest=n;largest=n;
printf("if you want to continue enter y ");scanf(" %c", &i);
while(i=='y') {
printf("Enter the number ");scanf("%d",&n);printf("\n");
if(n>largest)
largest=n;
else if(n<smallest)
smallest=n;
printf("If you want continue enter y");scanf(" %c",&i);printf("\n");}
range=largest-smallest;
printf("Smallest number: %d\nlargest number: %d\nRange: %d\n",smallest,largest,range);






return 0;}