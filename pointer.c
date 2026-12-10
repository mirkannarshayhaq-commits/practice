#include <stdio.h>
void z(int *,int *,int *,int,int,int);
int main() {
int a=5,b=3,c=4;
printf("Enter a b c");scanf("%d%d%d",&a,&b,&c);printf("\n");
int *pa,*pb,*pc;
pa=&a;pb=&b,pc=&c;
z(pa,pb,pc,a,b,c);

printf("a=%d b=%d c=%d",a,b,c);


    return 0;
} 
void z(int *a,int *b,int *c,int x,int y,int z) {
 *a=y;*b=z;*c=x;




}

