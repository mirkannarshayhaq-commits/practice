#include <stdio.h>
int main() {                                                                                                                           
int i,j,k,l;                                                                                
for(i=5;i>=1;i--) {
for(j=1;j<=i;j++) {  
printf("*");  
}
printf("\n");
for(int s=5;s>=i;s--)
printf(" ");}
printf("\n");
   for(k=1;k<=5;k++) {
for(int sp=4;sp>=k;sp--)
printf(" ");
for(l=1;l<=k;l++) {
printf("*");  
}
printf("\n");
}
                                                                                        
return 0;}                                    