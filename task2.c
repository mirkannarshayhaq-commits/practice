#include <stdio.h>
int main() {
char s;
int i,j;
printf("Enetr the symbol  ");scanf(" %c", &s);printf("\n");
for(i=1;i<=5;i++) {
for(j=1;j<=i;j++) {
printf("%c",s);}
printf("\n");
}
for(int k=4;k>=1;k--) {
for(int l=1;l<=k;l++)
printf("%c", s);

printf("\n");
}


return 0;}