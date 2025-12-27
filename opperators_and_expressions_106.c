// write a c program to cal colate the roots of a quadratic equation 

#include<stdio.h>
#include<math.h>
int main()
{
    float a , b , c, discriminat , root1 , root2 ; 
    printf("Enter coefficients a , b and c :\n");
    scanf("%f %f %f", &a, &b , &c);

    discriminat = pow(b,2) - 4 * a* c ;

    if(discriminat > 0 )
    {
        root1 = (-b + sqrt(discriminat))/(2*a);
        root2 = (-b - sqrt(discriminat))/(2 *a);
        printf("Roots are real and different.\n");
        printf(" Root 1 = %.3f", root1);
        printf(" Root 2 = %.3f\n", root2);
    }
    else if(discriminat == 0)
    {
        root1=root2 = -b /(2 *a);
        printf("Roots are real and the same.\n");
        printf("Root 1 = Root 2 = %.3f\n", root1);
    }
    else
    {
        float realPart = -b/(2 * a);
        float imaginaryPart = sqrt(-discriminat)/(2*a);
        printf("Roots are complex and different.\n");
        printf("Root 1 = %.3f + %.3fi\n", realPart, imaginaryPart);
        printf("Root 2 = %.3f - %.3fi\n", realPart, imaginaryPart);
    }

    return 0 ;
}

