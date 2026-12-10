#include <stdio.h>
int main() {
int bal=100000;
int pin;
for(int i=3;i>=1;) {

printf("Enter the pin ");scanf("%d",&pin);printf("\n");
if(pin==2468)
break;
else

i--;
printf("Wrong attemp\n%d attempts are remaining \n",i);

}




return 0;}