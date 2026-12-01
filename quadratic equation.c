#include <stdio.h>
#include <math.h>

int main() {
 int a,b,c; 
 scanf("%d %d %d",&a,&b,&c); 
 if(a==0){ 
     printf("Not a valid quadratic equation"); 
     return 0;
 } 
 int D=b*b-(4*a*c);
 if(D>0){ 
     int root1=(-b+sqrt(D))/(2*a); 
     int root2=(-b-sqrt(D))/(2*a);
     printf("%d %d",root1,root2); 
 } 
 else if(D==0){ 
     int root=-b/(2*a); 
     printf("%d",root); 
 } 
 else{ 
     int real=-b/(2*a); 
     int img=sqrt(-D)/(2*a); 
     printf("%d +%di",real,img);
     printf("%d-%di",real,img); 
 }
     
}

