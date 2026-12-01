#include <stdio.h>

int main() 
{ char operator;
scanf("%c",&operator);
  int a,b;
  scanf("%d %d",&a,&b);
  switch(operator)
  {
      case'+':
      printf("%d", a+b);
      break;
      
      case'-':
      printf("%d", a-b);
      break;
      
      case'*':
      printf("%d", a*b);
      break;
      
      case'/':
      {
      if(b==0)
      printf("Error: Division by zero is not allowed.");
      else
      printf("%d", a/b);
      }
      break;
      
      case'%':
      printf("%d", a%b);
      break;
      
      default:
      printf("Invalid operator! Please use one of the following: +, -, *, /, %%");
      
  }
      
      return 0;
      
}



  


