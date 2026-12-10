 #include <stdio.h>
int main() {
double x,y,result;
char z;
printf("Enter the first value  ");
scanf("%lf",&x); printf("\n");
printf("enter the second value  ");scanf(" %lf",&y);
printf("\n");printf("enter an operator  ");scanf(" %c",&z);
if(z=='+')
{result= x+y;
printf("Result:%.2lf+%.2lf=%lf",x,y,result);}

else if(z=='-')
{
result=x-y;
printf("%.2lf-%.2lf=%lf",x,y,result);}
else if(z=='*')
{
result = x*y;
printf("%.2lf*%.2lf=%lf",x,y,result);}
else if(z=='/') 
{
result=x/y;
printf("%.2lf/%.2lf=%lf",x,y,result);}





return 0;}
