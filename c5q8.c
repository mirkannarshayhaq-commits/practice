#include <stdio.h>
void hours();
int main() {
hours();
return 0;}
void hours() {
for(int i=1;i<=12;i++) {
if(i==12)
printf("%d noon\n",i);
else 
printf("%d AM\n",i);
}
for(int n=1;n<=12;n++) {
if(n==12)
printf("%d mid night\n",n);
else 
printf("%d PM\n",n);
}

}
