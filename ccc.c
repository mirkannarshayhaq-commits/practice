#include <stdio.h>
#include <math.h>                                                                                                      
int main() {                                                                                                      
int i,p,r,rev=1,reverse=0,count=0,w,d,n,f;
printf("Enter the number ");scanf("%d",&i);printf("\n");n=i;w=i;
while(w!=0) {                                                                                                     
w=w/10;                              
count++;}                                            
p=(int)(pow(10,count));                                                               

d=p/10;
    f=n/d;
for(;n!=0;) {
                                                                        r=n%10;
reverse=reverse+d*r;

n=n/10;                                                                d=d/10;   }                                                                                                               

    //reverse=reverse+f;

printf("%d",reverse);

return 0;}