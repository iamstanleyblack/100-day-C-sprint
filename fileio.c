/*
We do any kind of I/O operation in C through a piece of data that we get in the form of a FILE* type.
This FILE* holds all the information needed to communicate with the I/O subsystem about which file we have open and where we are in the file etc.
This is referred to as a stream i.e a stream of data from a file or from any source

FILE* name          Description
stdin       -       Standard  inpput, generally the keyboard by default
stdout      -       Standard output, generally the screen by default
stderr      -       Standard Error, generally the screen by default

// printf("Hello World!\n");
    AND
// fprintf(stdout, "Hello World!\n"); // this perfoms printf to a file
    ARE THE SAME
//Reading Text files
Streams are categorized into two:
1. text
2. binary
Text files are logicaly a sequence of lines separatd by newlines. To be portable, your input data should always end with a newline
NB:/- A general rule is that if you are able to edit the file in a regular text editor, it's a text file. Otherwise, it's binary.
How do we open a file and pput text in it? Check below :)


#include<stdio.h>

int main()
{
    FILE *fp;   // Variable torepresent open file
    //fopen() returns the FILE* to us so we can use it later
    fp = fopen("hello.txt", "r");       // This opens the file for reading
    // The 'r' means 'open a text stream for reading'

    int c = fgetc(fp);       // This reads as ignle character
    // Why did we use int c instead of a char c?
    //fgetc() is to get a character from the stream
    printf("%c\n%c\n", c);      // This prints char to the stdout


    fclose(fp);         // This closes te file when done
    //We close the stream when we are done with it. All streams are automatically closed when the program exits but it is a good form and good housekeeping ie it is strongly advised to explicitly close any files yourself when done with it

    // FILE* keeps track of our position in the file so subsequent calls to fgetc() would get the next character in the file, and then next, until the end

    
}


//EOF
// There is a special character defined as a macro: EOF. THis is wha the fgetc() will return when the end of the file has been reached and you've attempted to read another character



#include<stdio.h>

int main()
{
    FILE *fp;   // Variable torepresent open file
    //fopen() returns the FILE* to us so we can use it later
    fp = fopen("hello.txt", "r");       // This opens the file for reading
    // The 'r' means 'open a text stream for reading'

    int c = fgetc(fp);       // This reads as ignle character
    // Why did we use int c instead of a char c?
    //fgetc() is to get a character from the stream
    int d = fgetc(fp);    
    int e = fgetc(fp);    
    int f = fgetc(fp);    
    int g = fgetc(fp);    
    int h = fgetc(fp);    
    int i = fgetc(fp);    
    int j = fgetc(fp);    
    int k = fgetc(fp);    
    int l = fgetc(fp); 
    int m = fgetc(fp);   
    printf("%c\n%c\n%c\n%c\n%c\n%c\n%c\n%c\n%c\n%c\n%c\n", c, d, e, f, g, h, i, j, k, l, m);      // This prints char to the stdout


    fclose(fp);         // This closes te file when done
    //We close the stream when we are done with it. All streams are automatically closed when the program exits but it is a good form and good housekeeping ie it is strongly advised to explicitly close any files yourself when done with it

    // FILE* keeps track of our position in the file so subsequent calls to fgetc() would get the next character in the file, and then next, until the end

    
}

To read an entire line at once, we use fgets() instead of fgetc(). For arguments, it takes a pointer to a char to hold bytes, a maxumum number of bytes to read and a FILE* to read from. It wil return a NULL on end-of-file error. 


// Below is program to read a file line by line and to print the number first before priting the line



#include<stdio.h>

int main()
{
    FILE *fp;
    char s[1024]; // THis is big enough for any line this program will encounter

    int linecounter = 0; // We initalize it to 0 at first

    fp = fopen("quote.txt", "r");
    while(fgets(s, sizeof s, fp) != NULL){
        printf("%d: %s", ++linecounter, s);
    }

    fclose(fp);
}


//Formatted Input

The same way we get formatted output with printf(), fprintf is also used for output in a file. and we can also use fscanf() for storage
scanf()-style functions can be hazardous with untrusted input. If we don't specify field widths with our %d then we can overflow the buffer. Moreover, numeric conversion result in may result in undefined behaviour. It is therefore ssafer to use %s with a field width of untrusted input and then use strol() or strtod() to do the conversions.

in file whale.txt having whales with names, length in metres and weight in tonnes, we could read these with fgets() and then parse the string with sscanf() as that is more resilient against corrupted files. However, Im Gonna use fscanf() 

    #include<stdio.h>
    int main()
    {
        FILE *fp;
        char name[1024];
        float length;
        int mass;
        fp = fopen("whales.txt", "r");

        while(fscanf(fp, "%s %f %d", name, &length, &mass) != EOF)
        {
            printf("%s whale, %d tonnes, %.1f meters\n", name, mass, length);
        }

        fclose(fp);
    }


    we can use fgetc(), fget() and fscaf() to read text streams. we can use fputc(), fputs() and fprintf() to write text streams

    to do the writing, we have to fopen() the file in write mode by passing "w" as the second argument. Opening an existing file in "w" will instantly truncate that file to 0 bytes for a full overwrite.
    

    //writing a simple program that outputs a file output.txt


        #include<stdio.h>
        int main() 
        {
            FILE *fp;
            int x = 32;

            fp = fopen("output.txt", "w");

            fputc('B', fp);
            fputc('\n', fp);
            fprintf(fp, "x = %d\n", x);
            fputs("Hello, world!\n", fp);

            fclose(fp);
        }

        NB:/- We can also replace line 151 with a simple fp = stdout; instead of the whole             fp = fopen("output.txt", "w");




                        #include<stdio.h>
        int main() 
        {
            FILE *fp;
            int x = 32;

            fp = fopen("output.txt", "w");

            fputc('B', fp);
            fputc('\n', fp);
            fprintf(fp, "x = %d\n", x);
            fputs("Hello, world!\n", fp);
            fputs("Welcome to the new world\n", fp);

            fclose(fp);
        }

        //Binary File I/O
        Binary files/binary streams work similart t text files, except the i/o subsystem doesnt perform any translations on the data like it might with a text file. With binary files, we one gets a raw stream of bytes and that's all. Also, in opening the file in binary, we add "b" to the mode, that is, to read a binary file, we open it in "rb" mode. To write a file, we open it in "wb" mode

#include<stdio.h>
int main() 
{
    FILE *fp;
    unsigned char bytes[6] = {5, 37, 0, 88, 255, 12};

    fp = fopen("output.bin", "wb"); // wb mode for "write binary"

    //The arguments in the call to fwrite are:
    // Pointer to data to write(bytes)
    // Size of each "piece of data(sizeof(char)
    // Count of each "piece" of data(6)
    // FILE* (fp)


    fwrite(bytes, sizeof(char), 6, fp);

    fclose(fp);
}


We can then read the binary file in using a different program. Here, we will open the file for inary reading ("rb", mode) and will read the bytes one at a time in a loop
fread has a feature where it returns the number of bytes read,or 0 on the EOF 


                        #include<stdio.h>
                        int main()
                        {
                            FILE *fp;
                            unsigned char c;

                            fp = fopen("output.bin", "rb");

                            while(fread(&c, sizeof(char), 1, fp) > 0)
                            {
                                printf("%d\n", c);
                            }

                            fclose(fp);
                        }
                            // We can see the original numbers

// struct and number
the compiler is free to add padding to a strcut as it sees fit. and different compilers might do this differently. and the same compiler on different   architectures could also do it differently. and the same compiler on the sae architectures could also do it differently
It is not portable to just fwrite() an entire struct out to a file when you don't know where the padding will end up
  */
