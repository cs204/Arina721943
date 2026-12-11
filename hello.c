#include<cs50.h>
#include <stdio.h>

int main(void)
{
    string answer = get_string("Как Вас зовут? ");
    printf("Привет, %s\n", answer);
}

