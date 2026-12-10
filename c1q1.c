#include <stdio.h>
float tem(float);
int main() {
float f;
printf("Enter the temperature in faranheit ");scanf("%f",&f);printf("\n");
float c=tem(f);
printf("celcius %.2f",c);




return 0;}
float tem(float f) {

int c=5/9(f-32);
return(c);

}