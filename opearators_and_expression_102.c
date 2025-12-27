// assignment operator 
/*| Operator | Description            | Example               | Equivalent To |        |         |      |
| -------- | ---------------------- | --------------------- | ------------- | ------ | ------- | ---- |
| `+=`     | Add and assign         | `a += 5;`             | `a = a + 5;`  |        |         |      |
| `-=`     | Subtract and assign    | `a -= 2;`             | `a = a - 2;`  |        |         |      |
| `*=`     | Multiply and assign    | `a *= 3;`             | `a = a * 3;`  |        |         |      |
| `/=`     | Divide and assign      | `a /= 2;`             | `a = a / 2;`  |        |         |      |
| `%=`     | Modulus and assign     | `a %= 3;`             | `a = a % 3;`  |        |         |      |
| `&=`     | Bitwise AND and assign | `a &= b;`             | `a = a & b;`  |        |         |      |
| \`       | =\`                    | Bitwise OR and assign | \`a           | = b;\` | \`a = a | b;\` |
| `^=`     | Bitwise XOR and assign | `a ^= b;`             | `a = a ^ b;`  |        |         |      |
| `<<=`    | Left shift and assign  | `a <<= 1;`            | `a = a << 1;` |        |         |      |
| `>>=`    | Right shift and assign | `a >>= 1;`            | `a = a >> 1;` |        |         |      |
*/

#include<stdio.h>
#define N 100
#define A 2
int main()
{
    int a;
    a=A;
    while(a<N)
    {
        printf("%d\n",a);
        a*=a;
    }
    return 0;
}