#include <stdio.h>
int main(){
int a=0, b=1, n,sum;
printf("Enter the terms: ");
scanf("%d",&n);
if(n==1){printf("%d",a);}
else if(n==2){printf("%d %d", a, b);}
else if(n>=3){for(int i=3; i<=n; i++){
    sum= a+b;
    printf("%d\n",sum);
    a=b;
    b=sum;
}

}

       }
