#include<stdio.h>

int main(int argc, char *argv[], char *env[])
{
    if (argc == 1)
    {
        printf("Usage: %s <filename>\n", argv[0]);
        return 0;
    }

    FILE *fp = fopen(argv[1], "w");
    if (fp == NULL)
    {
        perror("Opening file to write went wrong");
        return 0;
    }
    char c;
    // reading characters( user input) from stdin
    while((c = getchar()) != EOF)
    {
    // print to the console
    putchar(c);
    // store in a file
    putc(c, fp);
    }    
   
}
