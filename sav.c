#include <stdio.h>
int main() {
int lp,cs,ms,month==1,ts;
printf("Enter the laptop price ");scanf("%d",&lp); printf("\n");
printf("Enter the currnet savings  ");scanf("%d",&cs); printf("\n");
printf("Enter the monthly savings  ");scanf("%d",&ms); printf("\n");
ts=cs+ms;
if(lp>0 && cs>0 &&ms>0 ) {

if(ts==lp)
printf("You can buy the laptop in 0 months\n");
   
else {
while(cs<lp) {
printf("Month %d: savings = %d ",month,ts);
month=month+1;
ts=ts+ms;


}


printf("You can buy the laptop in %d months",month);


}




#include <stdio.h>




}





else
printf("Enter all values in positive");
return 0;}