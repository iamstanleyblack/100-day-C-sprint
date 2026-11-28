#include<stdio.h>

int main()
{
long nc = 0;

printf("The value of EOF is %d\n", EOF);
while(getchar() != EOF){
    ++nc;
printf("%ld", nc);
}

}
