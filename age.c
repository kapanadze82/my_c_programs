#include <stdio.h>
int main()  {
    int age;
    int birth_year;
    char name[50];
    char surname[50];
    

    printf ("my name?");
    scanf ("%s",name);
    
    printf ("surname");
    scanf ("%s",surname); 

    printf("my age?");
    scanf ("%d", &age);
    
    printf("i was born?");
    scanf("%d",&birth_year);
    
    birth_year = 2025-age;

    printf ("Hello %s %s! i am %d years old.\n",name,surname, age);
    printf("i was born? %d.\n", birth_year);

    return 0 ;
}