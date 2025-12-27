// the effect of presence of perenthesis in expressions

#include<stdio.h>
int main()
{
    float a , b, c , x , y , z ;
    a =  9 ; 
    b = 12 ; 
    c = 3 ;

    x = a - b / 3 + c * 2 -1 ;
    y = a - b/(3+c) * (2-1) ;
    z = a - (b / (3+c) * 2) - 1 ;
    
    printf(" x = %.2f\n", x );
    printf(" y = %.2f\n", y );
    printf(" z = %.2f\n", z );

}