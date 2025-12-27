// write a program to print the address ofa variable along with its value

int main()
{
char a ; 
int x ;
float p , q ;
a = 'A';
x=125;
p = 10.25 , q = 18.76 ; 
printf("%c is storde at addr %u.\n", a , &a);
printf("%d is storde at addr %u.\n", x , &x);
printf("%f is storde at addr %u.\n", p , &p);
printf("%f is storde at addr %u.\n", q , &q);

return 0;
}