// a program that contais a struct that would contain a persons name 
// date of joining and salary 
#include<stdio.h>
struct personal
{
    char name[20];
    int day ;
    int mounth ;
    int year ;
    float salary ;
};
int main()
{
    struct personal person;
    scanf("%s %d %s %d %f",
                         person.name,
                        &person.day,
                        person.mounth,
                        &person.year,
                        &person.salary); 
    printf("%s %d %s %d %f",
                            person.name,
                        person.day,
                        person.mounth,
                        person.year,
                        person.salary);

}