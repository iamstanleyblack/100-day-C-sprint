#include<stdio.h>
#include<stdlib.h>


void print_clear(unsigned char *s, int len)
{   printf(" |");
    for(int i=0; i < len; i++)
    {   if(s[i] < 0x20 || s[i] > 0x7E)
        {
            // Replace the actual character with a dot .
            printf(".");
        }
        else
        {  
            // Print the actual character
            printf("%c", s[i]);
        }
    }
    printf("|");
}
int main()
{   
    int c;
    int mem_i = 0;
    unsigned char *s = (char *) calloc(0x10, sizeof(char)); //calloc ensures that it is initialized with 0
    while((c = getchar()) != EOF)
    {   
        s[mem_i % 0x10] = c;
        if(mem_i % 0x10 == 0x0){
            printf("%08x  ", mem_i);
        }
        printf("%02x ", c);
        if(mem_i % 0x10 == 7){
		printf(" ");
	}
	mem_i++;
        if(mem_i % 0x10 == 0x0)
        {   // last memory address in the 'row' is reached
            print_clear(s, 0x10);
            printf("\n");
        }
    }
     printf("%*s", 3*(0x10-(mem_i%0x10)), " ");
     print_clear(s,(mem_i%0x10));
	//if(mem_i > 0){
	//	int rem = mem_i % 0x10;
		//if(rem != 0){
		//	for (int i = rem; i < 0x10; i++){
		//		printf("  ");
		//		if(i == 7){
		//			printf(" ");
		//		}
		//	}
		//	print_clear(s, rem);
		//	printf("\n"/);
		//}
    printf("%08x\n", mem_i);
    // printf("\n");
}
