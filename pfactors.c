#include <stdio.h>                                                         
 void pf(int);
int main() {
int n;
printf("Enter a number ");scanf("%d",&n);printf("\n");
pf(n);
                                                                                                  
return 0;}


void pf(int x) {
for( int i=2;i<=x;) {
if(x%i==0) {
 printf("%d ",i);
x=x/i;

}
else
i++;

}                      
                      
                                                          


       


}