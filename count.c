#include <stdio.h>                   
int main() { 
int count=0,p=1,f,sum=0,n,c,r;
printf("Enter the number  ");scanf(" %d",&n);printf("\n");c=n;
while(n!=0) {      
 

r= n%10;                                                    
             
 sum=sum+r; 
                                                      
count++; 
n=(n/10);
    


}
   /* int a=p/10;
 f=c/a;
sum=sum+f;*/
printf("Count=%d\t\t\tsum=%d",count,sum);
     

                                                     
return 0;}                                      
                                                                                                                                        