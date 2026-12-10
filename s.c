#include <stdio.h>
int main() {                                                                                                             
int n,a=0,b=1,c=a+b,l,fab=a+b+c;
printf("Enter the  the number up to which you want sum ");scanf("%d",&l);printf("\n");
for(int i=1;i<=l;i++) {
fab=fab+a+b+c;
a=b+c; b=c+a;
c=a+b;


  }                                                                                                         
                                                                                                                                                                                                   
printf("%d",fab);                                                            


return 0;}