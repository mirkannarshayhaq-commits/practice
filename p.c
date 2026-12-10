#include <stdio.h>
#include <math.h>
int main() {
char y;
printf("Press q for simple calulation and w for advanced calculation  \n");scanf(" %c",&y);
if(y=='q') {


double x,v,result;
char z;
printf("Enter the first value  ");
scanf("%lf",&x); printf("\n");
printf("enter the second value  ");scanf(" %lf",&v);
printf("\n");printf("enter an operator  ");scanf(" %c",&z);
if(z=='+')
{result= x+v;
printf("Result:%.2lf+%.2lf=%lf",x,v,result);}
else if(z=='-')
{
result=x-v;
printf("%.2lf-%.2lf=%lf",x,v,result);}
else if(z=='*')
{
result = x*v;
printf("%.2lf*%.2lf=%lf",x,v,result);}
if (z=='/') {  if(v==0){ printf("undefined");}
else {
result=x/v;
printf("%.2lf/%.2lf=%lf",x,v,result);}}
}

else if (y=='w') {
double a,z;
char o;
printf("please enter the number ");scanf(" %lf",&a);printf("\n");
printf("press l for ln\npress s for square root\n press a for sin\npress c for cos\n press t for tan\nfor log press e\n");

scanf(" %c",&o);printf("\n");
if (o=='l')
{z=log(a);
printf("ln%f: %lf",a,z);}
if (o=='s') 
{ if (a>=0){
z=sqrt(a);
printf("square root %lf: %lf",a,z);
return 0;}
 else (a<0); {
printf("sorry dont enter negative numbers for square root");}}

else if (o=='a') {z=sin(a);
printf("sin%lf: %lf",a,z);}
else if (o=='c') {z=cos(a);
printf("cos%lf: %lf",a,z);
}
else if (o=='t') {
z=tan(a);printf("tan%lf: %lf",a,z);
}
else if (o=='e') { z=log10(a);
printf("log%lf: %lf",a,z);} 
}

return 0;}