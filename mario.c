#include<stdio.h>
#include<cs50.h>

void print_row(int bricks);

int main(void)
{
      int n;
   do
   {
        n = get_int("Высота: ");
    }
    while(n < 1 || n > 8);


    for(int i = 0; i < n; i++)
    {
        for(int hello = 0; hello < n-i-1; hello++)
        {
            printf(" ");
        }
        for(int cat = 0; cat <= i; cat++)
        {
            printf("#");
    }

 printf("\n");
}
    }
