#include <stdio.h> 
int main() {
int a,b,x,y;
printf("Enter the 1st number ");scanf(" %d", &a);printf("\n");
printf("Enter the 2nd number ");scanf(" %d", &b);printf("\n");
while(a<=b) {
if(a==0) {
printf("Zero,");y=a;}
 else if(a==1) {
printf("One,");y=a;}
else if(a==2) {
printf("Two,");y=a;}
else if(a==3) {
printf("Three,");y=a;}
 else if(a==4) {
printf("Four,");y=a;}
else if(a==5) {
printf("Five,");y=a;}
else if(a==6){
printf("Six,");y=a;}
 else if(a==7) {
printf("Seven,");y=a;}
else if(a==8) {
printf("Eight,");y=a;}
else if(a==9) {
printf("Nine,");y=a;}

a++;                                                   
}
        
if(a>9) {
x=a-y;
if(x%2==0)
printf("Even");
else 
printf("Odd");} 





return 0;}