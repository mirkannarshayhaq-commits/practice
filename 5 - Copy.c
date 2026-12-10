#include <stdio.h>
#include <stdlib.h>
int main() {
int max;
printf("Enter size of array"); scanf("%d",&max);
int arr[max];
int *p;
p=(int *)calloc(max*sizeof(int));
for(int i=0;i<max;i++) {

scanf("%d",&p[i]);
}
for(int j=0;j<max;j++)
printf("%d",p[j]);
return 0;}