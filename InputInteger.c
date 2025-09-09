#include <stdio.h>

int main()
{
    int ælder;
    printf("Intast din ælder:");
    fflush(stdout);
    if (scanf("%d" , &ælder) != 1)
    {
       printf("Ugyldigt input for ælder. \n");
       return 1;
    }
    printf("jeg er %d ar gammel.", ælder);

}