// a program to return the sum of two compex numbers passed as perameters 

#include<stdio.h>

struct complex 
{
    float real ;
    float img ;
};
struct complex add(struct complex c1 , struct complex c2)
{
    struct complex c3 ; 
    c3.real = c1.real + c2.real ;
    c3.img = c1.img + c2.img ;
    return(c3);
}
struct complex input()
{
    struct complex c ;
    printf("Enter real and imaginary parts: ");
    scanf("%f %f", &c.real, &c.img);
    return(c);
}
struct complex product(struct complex c1 , struct complex c2)
{
    struct complex c3 ; 
    c3.real = (c1.real * c2.real) - (c1.img * c2.img);
    c3.img = (c1.real * c2.img) + (c1.img * c2.real);
    return(c3);
}
struct complex output(struct complex c)
{
    printf("Complex number: %.2f + %.2fi\n", c.real, c.img);
    return(c);
}
int main()
{
    struct complex c1, c2, sum, prod;

    printf("Enter first complex number:\n");
    c1 = input();

    printf("Enter second complex number:\n");
    c2 = input();

    sum = add(c1, c2);
    printf("Sum: ");
    output(sum);

    prod = product(c1, c2);
    printf("Product: ");
    output(prod);

    return 0;
}