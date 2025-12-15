#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secret, guess, attempts = 0;

    srand(time(0));              // seed random number
    secret = rand() % 100 + 1;   // number between 1 and 100

    printf("=== Number Guessing Game ===\n");
    printf("Guess a number between 1 and 100\n");

    while (1) {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess > secret) {
            printf("Too high! Try again.\n");
        } else if (guess < secret) {
            printf("Too low! Try again.\n");
        } else {
            printf("\n🎉 Correct! You guessed it in %d attempts.\n", attempts);
            break;
        }
    }

    return 0;
}
