#include <stdio.h>
int main() {
int i;
i=1;
while(i<=5) {
float pf,py,cal,eng,total,percentage;
printf("enter the marks of proggraming fundamentals ");scanf("%f",&pf);printf("\n");
printf("Enter the marks of physics  ");scanf("%f",&py);printf("\n");
printf("Enter the marks of Calculus ");scanf("%f",&cal);printf("\n");
printf("enter the marks of English  ");scanf("%f",&eng);printf("\n");
total=pf+py+cal+eng;
percentage=total/400*100;
if ((pf>100 || pf<0) || (py>100 ||py<0) || (cal>100 || cal<0) || (eng>100 || eng<0)) {
printf("marks are invalid");}
else if (pf<50 || py<50 || cal<50 || eng<50) {

printf("You are failed\n");                                                                                                                                                                                                                             
}
else {
printf("Programming Fumdamentals: %.2f\nPhysics:\t\t %.2f\nCalculus:\t\t%.2f\nEnglish:\t\t%.2f\nTotal:%.2f\t\tPercentage: %.2f%%\n",pf,py,cal,eng,total,percentage);
if (percentage>=80) {
printf("Division: 1st\n");}
else if (percentage<80 && percentage>60) printf("Division: 2nd\n");}
else {
printf("Division: 3rd\n");}

}
i=i+1;}
return 0;} 