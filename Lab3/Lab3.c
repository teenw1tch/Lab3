#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <math.h>

// Задание 1
void task1() {
    int num1, num2;
    puts("Введите первое число:");
    scanf("%d", &num1);

    printf("Введено число %d\n", num1);

    puts("Введите второе число:");
    scanf("%d", &num2);

    printf("Сумма: %d + %d = %d\n", num1, num2, num1 + num2);
    printf("Разность: %d - %d = %d\n", num1, num2, num1 - num2);
    printf("Произведение: %d * %d = %d\n", num1, num2, num1 * num2);

    if (num1 != 0) {
        printf("Частное: %d / %d = %.2f\n", num2, num1, (float)num2 / num1);
        printf("Остаток от деления: %d %% %d = %d\n", num2, num1, num2 % num1);
    }
    else {
        printf("Деление на 0 невозможно!\n");
    }
}

// Задание 2
#define D_RIM 1475
#define D_MOR 1852

void task2() {
    int dym;
    float result_rim, result_mor;

    puts("Введите количество миль:");
    scanf("%d", &dym);

    result_rim = D_RIM * dym;
    result_mor = D_MOR * dym;

    printf("%d римских миль = %.1f м\n", dym, result_rim);
    printf("%d морских миль = %.1f м\n", dym, result_mor);
}

// Задание 3
void task3() {
    int a, b;
    printf("Введите два числа (a и b):\n");

    scanf("%d %d", &a, &b);
    printf("___________________\n");
    printf("| a*b | a+b | a-b |\n");
    printf("-------------------\n");
    printf("|%2d*%-2d|%2d+%-2d|%2d-%-2d|\n", a, b, a, b, a, b);
    printf("-------------------\n");
    printf("|%3d  |%3d  |%3d  |\n", a * b, a + b, a - b);
    printf("-------------------\n");

    system("pause");
}

int main() {
    setlocale(LC_ALL, "Russian");

    task1();
    task2();
    task3();

    system("pause");
    return 0;
}
