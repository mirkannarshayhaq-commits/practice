#include <stdio.h>
int main() {
int start,end,fizz=0,fizz_buzz=0,buzz=0;
printf("Enter the starting number ");scanf("%d",&start);printf("\n");
printf("Enter the ending number ");scanf("%d",&end);printf("\n");
while(start<=end) {
if(start%3==0 &&start%5!=0)
fizz=fizz+1;
else if(start%3!=0 &&start%5==0)
buzz=buzz+1;

else if(start%3==0 && start%5==0)
fizz_buzz=fizz_buzz+1;
start++;
}
printf("Fizz:%d\nBuzz: %d\nFizz buzz: %d",fizz,buzz,fizz_buzz);

return 0;}