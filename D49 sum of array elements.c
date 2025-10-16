#include <stdio.h>
int main(){
int sumE=0, sumO=0;
for(int i=2; i<100; i+=2){
    sumE+=i;
}
printf("The sum of even numbers between 1 and 100 is: %d\n", sumE);

for(int i=3; i<100; i+=2){
    sumO+=i;
}
printf("The sum of the odd numbers between 1 and 100 is: %d\n", sumO);

}
