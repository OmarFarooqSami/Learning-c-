// take 10 numbers as input and sum the squares of the numbers and print the result

#include<stdio.h>

int main()
{
    int i ; 
    float x[10] , value , total ;

    for( i = 0 ; i < 10 ; i++)
    {
    printf("Enter a number :\n");
    scanf("%f", &value);
    x[i] = value ; 
    }    
    total = 0.0 ;

    for( i = 0 ; i <10 ; i++)
        total += x[i]*x[i];

     for( i = 0 ; i < 10 ; i++)
         printf("x[%2d] = %5.2f\n", i+1 , x[i]);
         
       printf("Total = %.2f\n" , total);  
}