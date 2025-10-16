#include <stdio.h>
int main(){
int firstdig, enddig, flag=0;
printf("Enter the first number of the range: ");
scanf("%d",&firstdig);
printf("Enter the last number of the range: ");
scanf("%d",&enddig);

for(int i= firstdig; i<=enddig; i++){
    if(i%2==0){flag=1};
    else{flag= 0};

for(int i=firstdig; i<=enddig; i++){
if(flag==0){printf("%d",i);} }  }
}

