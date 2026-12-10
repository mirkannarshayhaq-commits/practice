#include <stdio.h>
int main() {
int n, a;
printf("ENter tyhe number of rows ");scanf("%d",&n);printf("\n");
for(int i=1;i<=n;i++) {
for(int s=1;s<=n-i;s++)
printf(" ");
for(int j=1;j<=i;j++) {
if(j==1)
printf("*");
else {
for( a=1;a<i;a++)
printf("%d",a);
if(i>1) {
for(int k=1;k<i;k++) {
if(k=i-1){
printf("*");}
else {

for(int y=a-1;y>=1;y--)
printf("%d",y);}

}


}


}



}printf("\n");
}

return 0;}