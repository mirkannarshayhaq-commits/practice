#include <stdio.h>
void year();
int main()  {
year();
return 0;}

void year() {
float p=100000;

for(int i=10;i>=1;i--) {
printf("at the end of yewar %d  the population is %.0f\n",i,p);
p=p/1.10;
}


}



