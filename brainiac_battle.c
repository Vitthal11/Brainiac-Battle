#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>  // for tolower()

int game() {
    printf("\n\t Be careful you may lose!!");

    printf("\n\n\t Rules are as follows : ");
    printf("\n\t - Maximum 6 mistakes are allowed.");
    printf("\n\t - Alphabet comparison is case-insensitive.");
    printf("\n\t - Listen to the hint given by the team.");
    printf("\n\t - Try your best! Let's Go...");

    int i, j, c, count = 0, ans = 0, flag = 0;

    char a[1][20];  // Secret word input
    printf("\n\nEnter the secret word : ");
    scanf("%s", a);

    char b[20], alpha; // word with underscores
    char d = '_';

    c = strlen(&a[0][0]);
    system("cls");

    char s[1][50];
    printf("\n\nEnter Your Hint : ");
    scanf("%s", s);

    printf("\n\n\t\t\t * GUESS THE WORD * \n");
    printf("\n\t\t\t..............\n\t\t\t  ");

    for (j = 0; j < c; j++) {
        printf("%c ", d);
        b[j] = d;
    }
    b[c] = '\0'; // null-terminate

    printf("\n\t\t\t..............");

    while (count < 6) { // only 6 wrong guesses allowed
        flag = 0;
        printf("\n\n\n\t Please Enter a character : ");
        alpha = getche();

        // check each character
        for (i = 0; i < c; i++) {
            if (tolower(alpha) == tolower(a[0][i]) && b[i] == '_') {
                b[i] = a[0][i];  // reveal the letter
                flag = 1;
                ans++;
            }
        }

        printf("\n\n\t\t\t * GUESS THE WORD * \n");
        printf("\n\t\t\t..............\n\t\t\t  ");

        for (i = 0; i < c; i++)
            printf("%c ", b[i]);

        printf("\n\t\t\t..............");

        if (flag == 0) {
            count++;
            printf("\n\n\t\tOhh no! %c is a wrong guess", alpha);
            printf("\n\t\t(You have %d more guesses left)", 6 - count);
        } else {
            printf("\n\n\t\tYes, you are correct!!");
            printf("\n\t\t(You have %d more letters to go)", c - ans);
        }

        if (ans == c) break;
    }

    if (ans == c) {
        printf("\n\n\n\t Hooray! You won the game !");
    } else {
        printf("\n\n\n\t You Lost.\n\t SORRY! BETTER LUCK NEXT TIME");
    }

    getch();
    return 0;
}

int main() {
    int ch;
    printf("1. Play game\n2. Exit");

    while (1) {
        printf("\n\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: game(); break;
            case 2: exit(0);
            default: printf("\nInvalid choice!");
        }
    }
}
