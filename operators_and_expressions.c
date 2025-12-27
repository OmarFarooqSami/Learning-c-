// ------the computers ineffency to find the sum of n terms of 1/n -----

#include<stdio.h>
int main()
{
    float sum , n , term ; 
    int count = 1 ;
    
    sum = 0 ;
    printf("Enter value of n : \n");
     scanf("%f", &n);

    term = 1.0/n;
    while( count <= n )
    {
        sum = sum + term ;
        count++;
    } 
    printf("Sum = %.3f\n" , sum );
    return 0 ;
}

/*
/*
Geometric Series Sum Formula:
    S_n = a * (1 - r^n) / (1 - r)

Given:
    a = 1        // first term
    r = 0.5      // common ratio (half)
    n = 56       // number of terms

Calculate:
    S_56 = 1 * (1 - (0.5)^56) / (1 - 0.5)
         = (1 - (0.5)^56) / 0.5
         = 2 * (1 - (0.5)^56)

Since (0.5)^56 is very small (~1.39e-17), 
S_56 ≈ 2 * (1 - 0) = 2

Therefore, the sum of the first 56 terms is approximately 2.
*/

