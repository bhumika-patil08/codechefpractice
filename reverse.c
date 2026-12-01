#include <stdio.h>

int main() {
    int num,sum=0,digit,rev=0;
    scanf("%d",&num);
    int isnegative=0;
    if(num<0){
        num=-num;
        isnegative=1;
    }
    while(num!=0){
        digit=num%10;
        sum=sum+digit;
        rev=rev*10+digit;
        num=num/10;
    }
    if(isnegative==1){
        rev=-rev;
    }
    printf("Reversed: %d\n",rev);
    printf("Sum: %d\n",sum);
}
    
