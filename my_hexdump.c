#include <stdio.h>
#include <stdlib.h>

int main()
{
    int c;
    int mem_i = 0; // and index that is incremented

    while((c = getchar()) != EOF)
    {   
        if (mem_i % 0x10 == 0x0)
        {
           printf("\n%08x ", mem_i);
        }
        if (mem_i % 0x10 == 0x0)
        {
            printf("\n");
        }
        printf("%02x ", c);
        mem_i++;
    }
}
