#include<stdio.h>
#include<stdlib.h>

int main(){
    char cardName[3];
    puts("Enter the card name: ");
    scanf("%2s", cardName);

    int val = 0;
    if (cardName[0] == 'K'){
        val = 10;
    } else if (cardName[0] == 'Q') {
        val = 10;
    } else if (cardName[0] == 'J') {
        val = 10;
    } else if (cardName[0] == 'A') {
        val = 11;
    } else {
        val = atoi(cardName);
    }
    printf("The card value is %i\n", val);
    return 0;
}
