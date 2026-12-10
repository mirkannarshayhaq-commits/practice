#include <stdio.h>
void modify(int [],int);
int main() {
int a[10];
for(int i=0;i<10;i++)
{
printf("Enter the number ");scanf("%d",&a[i]);printf("\n");}
modify(&a[0],10);

for(int j=0;j<10;j++)
printf("%d\n",a[j]);



return 0;}
void modify(int arr[],int n) {
for(int i=0;i<10;i++)
arr[i]=arr[i]*3;

}