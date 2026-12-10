#include <stdio.h>
int main() {
int a=0,b=1,c=a+b;
    long int sum=0;

for(int i=1;i<=10000;i++) {
if(i==1)
printf("%d",a);
 else if(i==2)
printf("%d",b);
     
else {
    if(c>=10000)
        break;
printf("%d",c);
   if(c%3==0||c%5==0||c%7==0) 
       
       sum=sum+c;                                                
a=b;b=c;c=a+b;
  }



    
}


printf("\n\n\n\n\t\t\tSUM :  %d",sum);





return 0;}s