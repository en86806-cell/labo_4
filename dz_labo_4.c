#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h> 

int main() {
    
    setlocale(LC_ALL, "RUS");

    int code1, code2;
    int condition;

    printf("=== ЖЕРЕБЬЕВКА ===\n");
    printf("Введите два целых числа (номер команды А и номер команды В): ");

    scanf("%d %d", &code1, &code2);

    condition = ((code1 % 2 == 0 && code2 % 2 != 0) ||
        (code1 % 2 != 0 && code2 % 2 == 0));

    printf("Право первого хода (1 - да, 0 - нет): %d\n", condition);

    if (condition) {
        printf("Право первого хода предоставлено!\n");
    }
    else {
        printf("Право первого хода не предоставлено.\n");
    }

    return 0;
}
