#include<stdio.h>

int get_bitmask(char* key)
{
    int hash = 0;
    while(*key)
        hash +=(*key++);
    return hash;
    
}

int encrypt(int c, char* key)
{
    int bitmask = get_bitmask(key);
    return c * bitmask;
}
int main(int argc, char* argv[])
{   
    if (argc < 2){
        fprintf(stderr, "Usage: %s <file>\n", argv[0]);
        return 1;
    }
    int c;
    while((c = getchar()) != EOF)
        putchar(encrypt(c, argv[1]));
    
}
