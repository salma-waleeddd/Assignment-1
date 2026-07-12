#include <stdio.h>
#include "two.h"

int vowels = 0;

void modifyString(char *str){
    while(*str != '\0')
{
        if(*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u')
        {
            vowels++;
        }



        else if(*str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U')
        {
            vowels++;
        }



        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }

        str++;
    }
}