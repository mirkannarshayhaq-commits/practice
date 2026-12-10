#include <stdio.h>
#include <stdlib.h>
void grades();
int main() {
grades();
return 0;}
 void grades() {


int d,f;
printf("Enter the Division");scanf("%d",&d);printf("\n");
printf("Enter the number of failed subjects");scanf("%d",&f);printf("\n");
switch(d) {
case 1:                                                                    
switch(f) {
case 1:
printf("5 grace marks\n");
break;

case 2:
printf("5 grace marks\n");
break;

case 3:
printf("5 grace marks\n");
break;
default: 
printf("No grace marks");
break;
}break;
case 2:

switch(f) {
case 1:
printf("4 grace marks\n");
break;


case 2:
printf("4 grace marks\n");
break;
default: 
printf("No grace marks");
break;
}break;

case 3:
switch(f) {
case 1:
printf("5 grace marks\n");
break;
default: 
printf("No grace marks");
break;
}break;




}


}