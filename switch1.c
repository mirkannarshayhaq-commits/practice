#include <stdio.h>
#include <stdlib.h>
int main() {
int choice,num,i,fact=1,count=0;
while(1) {
printf("Enter the choice "); scanf("%d",&choice);
switch(choice) {
                                                                   
case 1:
printf("Enter the number ");scanf("%d",&num); printf("\n");
for(i=1;i<=num;i++) {
fact=fact*i;}
printf("The factorial is %d\n",fact);
 
break;


case 2:

printf("Enter the number ");scanf("%d",&num);printf("\n");
for(i=1;i<=num;i++) {
if (num%i==0) {
count= count+1;}
if(count>2) 
printf("Not prime\n");
else
printf("Prime\n");
break;

}
case 3:
printf("Enter the number ");scanf("%d",&num);
if(num%2==0)
printf("Even\n");
else 
printf("Odd");
break;




case 4:
exit(0);}}

return 0;}