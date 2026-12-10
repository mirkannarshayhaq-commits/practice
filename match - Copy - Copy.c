#include <stdio.h>
int main() {
int i=21,p,c;
while(i>1) {
printf("Pick 1,2,3,4 matchsticks  ");scanf("%d",&p);printf("\n");
if (i>0 &&i<=4 ) {
c=5-p;
 printf("Computer has picked %d \n",c);
i=i-(p+c);
printf("reaming sticks %d\n",i);
else 
printf("Invalid picking");


}

printf("You have lost");


}




return 0;}