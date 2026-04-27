#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

int a1, b, c, d, e;
int y;
int temp1;   // для c * d
int temp2;   // для (c * d) / e

int main() {
    setlocale(LC_ALL, "ru");

    printf("Лабораторная работа 7. Функция: y = a - b + c * d / e\n");
    printf("Введите a: "); scanf("%d", &a1);
    printf("Введите b: "); scanf("%d", &b);
    printf("Введите c: "); scanf("%d", &c);
    printf("Введите d: "); scanf("%d", &d);
    printf("Введите e: "); scanf("%d", &e);

    __asm {
        mov eax, c
        imul eax, d 
        mov temp1, eax
        mov eax, temp1
        cdq; 
        idiv e; 
        mov temp2, eax
        mov eax, a1
        sub eax, b
        add eax, temp2
        mov y, eax
    }

    printf("\nРезультат: y = %d - %d + %d*%d/%d = %d\n",
        a1, b, c, d, e, y);

    return 0;
}