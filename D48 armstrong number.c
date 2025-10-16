#include <stdio.h>
#include <math.h>
int main() {
    int n, temp, d, sum = 0, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;

    // count digits
    int t = n;
    while(t != 0) {
        count++;
        t /= 10;
    }

    while(n!=0) {
        d = n % 10;
        sum += pow(d, count);
        n /= 10;
    }

    if(sum ==temp)
        printf("Armstrong number");
    else
        printf("Not Armstrong");
}
