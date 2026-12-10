#include <stdio.h>
#include <math.h>
void d(int *,int *,int *,int *,int *,int *);
void area(int *,int *,int *,float *);          
int r(int *,int *,int *);
int main() {

int x1,x2,x3,y1,y2,y3,AB,BC,CA;
float area;
printf("Enter the value of x1y1 x2y2 and x3y3 ");scanf("%d%d%d%d%d%d",&x1,&y1,&x2,&y2,&x3,&y3);printf("\n");
d(&x1,&x2,&x3,&y1,&y2,&y3,&Ab,&BC,&CA);
area(&A,&B,&C,&A); 
return 0;
}
void d(int *x1,int *x2,int *x3,int *y1,int *y2,int *y3,int *AB,int *BC,int *CA ) {
    int area;          
AB=sqrt(pow(*x2-*x1,2)+pow(*y2-*y1,2));
BC=sqrt(pow(*x3-*x2,2)+pow(*y3-*y2,2));
CA=sqrt(pow(*x3-*x1,2)+pow(*y3-*y1,2));
printf("AB=%d,BC=%d,CA=%d\n",AB,BC,CA);
 
}
void area(int *a,int *b,int *c,float *area) {
int s=(*a+*b+*c)/2;
*area=sqrt(s*(s-*a)*(s-*b)*(s-*c));
printf("Area =%d\n",*area);

                                 
    


}
void r(int a*,int *b,int *c) {




}