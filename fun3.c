#include <stdio.h>
void leap(int);
int main() {
 
int year;
printf("Enter the year  ");scanf("%d",&year);printf("\n");
leap(year);




return  0;}
void leap(int x) {
if(x%100==0) {
if (x%400==0)
printf("Leap");
else
printf("Not leap");

}
else { if(x%4==0)
printf("Leap");
else
printf("Not leap");}


}