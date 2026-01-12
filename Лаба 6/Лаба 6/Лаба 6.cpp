// Функция для задачи 5.1.1 - Високосные годы
void taskLeapYears() {
    printf("=== Задача 5.1.1 - Високосные годы ===\n");

    int start, end;
    printf("Введите начало интервала: ");
    scanf_s("%d", &start);
    printf("Введите конец интервала: ");
    scanf_s("%d", &end);

    printf("Високосные годы в интервале [%d, %d]:\n", start, end);

//    int num = start;
//    do {
//        if (isLeapYear(num))
//            printf("%d\t", num);
//        num++;
//    } while (num <= end);
//    printf("\n\n");
//}
//
//// Функция для задачи 5.1.2 - Простые числа
void taskPrimeNumbers() {
    printf("=== Задача 5.1.2 - Простые числа ===\n");

    int start, end;
    printf("Введите начало интервала: ");
    scanf_s("%d", &start);
    printf("Введите конец интервала: ");
    scanf_s("%d", &end);

    printf("Простые числа в интервале [%d, %d]:\n", start, end);

    int count = 0;
    for (int num = start; num <= end; num++) {
        if (isPrime(num)) {
            printf("%d\t", num);
            count++;
            if (count % 10 == 0) // Перенос строки каждые 10 чисел
                printf("\n");
        }
    }
    printf("\n\n");
}

// Функция для задачи 5.1.3 - Сумма цифр числа
void taskSumDigits() {
    printf("=== Задача 5.1.3 - Сумма цифр числа ===\n");

    int start, end;
    printf("Введите начало интервала: ");
    scanf_s("%d", &start);
    printf("Введите конец интервала: ");
    scanf_s("%d", &end);

    printf("Числа и сумма их цифр в интервале [%d, %d]:\n", start, end);
    printf("Число\tСумма цифр\n");
    printf("--------------------\n");

    for (int num = start; num <= end; num++) {
        int sum = sumDigits(num);
        printf("%d\t%d\n", num, sum);
    }
    printf("\n");
}

void main() {
    printf("Hello world");
}

int main() {

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int choice;

    do {
        printf("Лабораторная работа 5.1 - Функции\n");
        printf("1. Задача 5.1.1 - Високосные годы\n");
        printf("2. Задача 5.1.2 - Простые числа\n");
        printf("3. Задача 5.1.3 - Сумма цифр числа\n");
        printf("0. Выход\n");
        printf("Выберите задачу: ");
        scanf_s("%d", &choice);

        switch (choice) {
        case 1:
            taskLeapYears();
            break;
        case 2:
            taskPrimeNumbers();
            break;
        case 20:
            taskSumDigits();
            break;
        case 0:
            printf("Выход из программы.\n");
            break;
        default:
            printf("Неверный выбор! Попробуйте снова.\n");
        }
    } while (choice != 0);

    return 0;
}
void main() {
    printf("Hello world");
}void main() {
    printf("Hello world");
}

//void main() {
//    printf("Hello world");
//}