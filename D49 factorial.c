#include <stdio.h>
int main(){
int n;
unsigned long long fact=1;
printf("Enter the number: ");
scanf("%d",&n);

for(int i=n; i>0; i--){
    fact=fact*i;
}
printf("The factorial of the given number is %llu",fact);
}
