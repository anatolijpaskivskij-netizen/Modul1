#include <stdio.h>
#include <math.h>

double calculateExpression();

int main() {
    int choice;
    double a, b, c, p, s, r;
    double x, f;
    double result;

    do {
        printf("\n-- МЕНЮ ЗАВДАННЬ--\n");
        printf("1. Обчислити значення виразу(Завдання 4)\n");
        printf("2.Знаходження сторін трикутника(Завдання 5)\n");
        printf("3.Обчислення f(х)(Завдання 6)\n");
        printf("0. Вийти\n");
        printf("Ваш вибір: ");
        scanf("%d", &choice);
        switch (choice) {
        case 1:
            result = calculateExpression();
            printf("Результат обчислення: %lf\n", result);
            break;
            
        case 2:
            printf("Введіть довжину першої сторони трикутника: ");
            scanf("%lf", &a);
            printf("Введіть довжину другої сторони трикутника: ");
            scanf("%lf", &b);
            printf("Введіть довжину третьої сторони трикутника: ");
            scanf("%lf", &c);
            if (a + b > c && a + c > b && b + c > a) {
            p = (a + b + c) / 2;

            s = sqrt(p * (p - a) * (p - b) * (p - c));

            r = s / p;
            printf("Радіус вписаного кола: %lf\n", r);
        }else {
        printf("Помилка: Трикутник з такими сторонами не існує!\n");
    }
        break;
        case 3:
            printf("Введіть значення x: ");
            scanf("%lf", &x);
            
            if (x < -10) {
            f = 3 * pow(x, 3) - pow(x, 2);
        } 
            else if (x >= -10 && x <= 10) {
            f = sqrt(10 - x);
        } 
            else {
            f = 2 * x + 1;
        }
            printf("Значення f(x) = %.2lf\n", f);
            break;

            case 0:
                printf("Завершення роботи.\n");
                break;

            default:
                printf("Невірний вибір! Спробуйте ще раз.\n");
                break;
        }
    } while (choice != 0);

    return 0;
}

double calculateExpression() {
    double part1 = (sqrt(5) + 5 + pow(5, 2)) / (sqrt(7) + 7 + pow(7, 2));
    double part2 = (sqrt(6) + 6 + pow(6, 2)) / (sqrt(9) + 9 + pow(9, 2));
    
    return part1 + part2;
}