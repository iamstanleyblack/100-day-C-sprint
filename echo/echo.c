#include<stdlib.h>
#include<string.h>
#include<stdio.h>
// echo command accepts any argument and then prints it to the console
// it can also print multiple arguments(not only a single string)

const char* nlopt = "-n";


int main(int argc, const char* argv[])
{
	// accept argument
	//loop over them
	// print them to the console
	if(argc == 1)
		{   printf("\n");
		    exit(0);
		}
	if (argc == 2 && strcmp(argv[1], nlopt) == 0)
		{	
			exit(0);
		}

	int enable_newline = strcmp(argv[1], nlopt);
	
	for(int i=enable_newline ? 1:2; i<argc; i++)
	{
		printf("%s", argv[i]);
		if (i != argc-1)
		    printf(" ");
	}
		if (enable_newline)
		    printf("\n");

}
