#include <stdio.h>
int main() {

int n,p=0,ng=0,z=0;
char i='y';
while(i=='y') {

printf("Enter the number ");scanf("%d",&n);printf("\n");
if(n>0)
p=p+1;
else if(n<0)
ng=ng+1;
else 
z=z+1;

printf("If you want to continue enter y else enter n  ");scanf(" %c"&n);printf("\n");

}

printf("Positive: %d\nNegative: %d\nZeros=%d",p,ng,z);




return 0;}