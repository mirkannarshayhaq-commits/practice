  #include <stdio.h>
int main() {
int n,rem,octal,place;
octal=0; place=1;
printf("Enter the valuue in decimal  ");scanf("%d",&n);printf("\n");
while(n!=0) {
 rem=n%8;
octal=octal+rem*place;
n=n/8;                                                                
place =place*10;
}
printf("%d",octal);
return 0;}