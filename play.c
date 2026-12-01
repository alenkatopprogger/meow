#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int secret_number = rand() % 100 + 1;  
    int your_number;
    int popitka = 0;
    int max_popitka = 7;

    printf("Давай поиграем в игру 'Угадай число'\n");
    printf("Я загадала число от 1 до 100.\n");
    printf("У тебя %d попыток, чтобы его угадать!\n\n", max_popitka);

    while (popitka < max_popitka) {
        printf("Попытка %d из %d. Введи число: ", popitka + 1, max_popitka);

        if (scanf("%d", &your_number) != 1) {
            printf("Ошибка! Введи целое число.\n");
            while (getchar() != '\n');
            continue;
        }

        popitka++;

        if (your_number == secret_number) {
            printf("\nПоздравляю! Ты угадал число %d! Ты умочка, meow!\n", secret_number);
            printf("Попытки: %d\n", popitka);
            return 0;
        } else if (your_number < secret_number) {
            printf("Чуть больше\n");
        } else {
            printf("Чуть меньше\n");
        }

        if (popitka == max_popitka - 1) {
            printf("Осторожно! Осталась последняя попытка!\n");
        }
        printf("\n");
    }

    printf("\nУвы, попытки закончились!\n");
    printf("Я загадала число: %d\n", secret_number);

    return 0;
}