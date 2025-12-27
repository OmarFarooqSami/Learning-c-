// use of casting operators
/*Casting operators in C are used to convert a variable from one data type to another. This is known as type casting. There are two main types:

1. Implicit Type Casting (Automatic)
Done by the compiler automatically.

Happens when converting lower data types to higher data types (e.g., int to float).

Example:

c
Copy
Edit
int a = 10;
float b = a; // int to float automatically
2. Explicit Type Casting (Manual)
Done by the programmer.

Syntax: (type) expression

Used to forcefully convert one data type to another.

Example:

c
Copy
Edit
float a = 10.5;
int b = (int)a; // float to int, fractional part lost
*/
#include<stdio.h>
int main()
{
    float sum ;
    int n;
    sum = 0 ;
    for( n =1 ; n <= 10 ; ++n )
        {
            sum = sum + 1/(float)n;
            printf("%2d %6.4f\n",n , sum);
        }
}
