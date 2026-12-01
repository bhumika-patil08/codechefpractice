#include <stdio.h>

int main() 
{
    int no;
    int digit1,digit2,digit3,sum;
    scanf("%d",&no);
    if(no>99&&no<1000)
    {
        while(no!=0)
       { 
        digit1=no%10;
        no=no/10;
        sum=sum+digit1;
           
       }
        printf("%d",sum);
        
    }
    else
    {
    printf("Please enter a valid 3-digit number.");
        
    }
         return 0;
    
  

}

