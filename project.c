#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int vvod(int **massive, int str, int stb);
int vvod_random(int **massive, int str, int stb);
int vvod_f(char *name, int **massive, int str, int stb);
int haracteristic(int **massive, int str, int stb, int *h);
int sort_matr(int **massive, int str, int stb, int *h);


int main()
{
    system("chcp 65001");

    int k, t;
    int str, stb;
    int **massive;
    int *haracteristiki;

    do {
        printf("***********************************************************************************************************************\n");
        printf("*                                                                                                                     *\n");
        printf("*   Курсовой проект по дисциплине: Основы программирования и алгоритмизации                                           *\n");
        printf("*   Тема: Характеристикой столбца целочисленной матрицы назовем сумму модулей его отрицательных нечетных элементов.   *\n");
        printf("*   Переставляя столбцы заданной матрицы, расположить их в соответствии с ростом характеристик.                       *\n");
        printf("*           Выполнил: Ухов Д.В., группа бОТИ-262                                                                      *\n");
        printf("*                                                                                                                     *\n");
        printf("***********************************************************************************************************************\n");
        printf("\n");
        printf("Описание: Программа вычислит характеристику (модуль суммы отрицательных нечетных элементов) каждого столбца и отсортирует\n");
        printf("          их в порядке возрастания характеристик.\n");
        printf("            *Программа воспользуется сортировкой «пузырьком». Она заключается в следующем:\n");
        printf("          рассматриваются два соседних элемента, если первый элемент меньше второго, программа идет дальше, иначе их необходимо поменять местами, так после\n");
        printf("          первого прохода по всем элементам в конце будет находиться самый большой.\n");
        printf("\n");
        printf("---------------------------------------\n");
        printf("- Выберите способ заполнения матрицы: -\n");
        printf("-                                     -\n");
        printf("-     Ввод через клавиатуру - (1)     -\n");
        printf("-                                     -\n");
        printf("-     Ввод случайных чисел  - (2)     -\n");
        printf("-                                     -\n");
        printf("-       Ввод через файл     - (3)     -\n");
        printf("-                                     -\n");
        printf("---------------------------------------\n");

        scanf("%d", &k);

        if (k == 1) {
            do {
            printf("Введите количество строк > ");
            scanf("%d", &str);
            printf("Введите количество столбцов > ");
            scanf("%d", &stb);
            } while (str < 1 || stb < 1);
            massive = (int**)malloc(str * sizeof(int*));
            if (massive == NULL) {
                return 2;
            }
            for (int i = 0; i < str; i++) {
                massive[i] = (int*)malloc(stb * sizeof(int));
                if (massive[i] == NULL) {
                    return 2;
                }
            }
            haracteristiki = (int*)calloc(stb, sizeof(int));
            if (haracteristiki == NULL) {
                return 2;
            }

            vvod(massive, str, stb);

            printf("Исходная матрица:\n");
            for (int i = 0; i < str; i++) {
                for (int j = 0; j < stb; j++) {
                    printf("%4d ", massive[i][j]);
                }
                printf("\n");
            }
            haracteristic(massive, str, stb, haracteristiki);
            for (int k = 0; k < stb; k++) {
                printf("(%2d) ", haracteristiki[k]);
            }
            printf("\n");
            sort_matr(massive, str, stb, haracteristiki);

            printf("Отсортированная матрица:\n");
            for (int i = 0; i < str; i++) {
                for (int j = 0; j < stb; j++) {
                    printf("%4d ", massive[i][j]);
                }
                printf("\n");
            }
            for (int k = 0; k < stb; k++) {
                printf("(%2d) ", haracteristiki[k]);
            }
            printf("\n");

            for(int k = 0; k < str; k++) {
                free(massive[k]);
            }
            free(massive);
            free(haracteristiki);
            printf("Вернуться в меню? - Да (1) / Нет (0): ");
            scanf(" %d", &t);
        }

        else if (k == 2) {
            srand(time(NULL));
            do {
            printf("Введите количество строк > ");
            scanf("%d", &str);
            printf("Введите количество столбцов > ");
            scanf("%d", &stb);
            } while (str < 1 || stb < 1);
            massive = (int**)malloc(str * sizeof(int*));
            if (massive == NULL) {
                return 2;
            }
            for (int i = 0; i < str; i++) {
                massive[i] = (int*)malloc(stb * sizeof(int));
                if (massive[i] == NULL) {
                    return 2;
                }
            }
            haracteristiki = (int*)calloc(stb, sizeof(int));
            if (haracteristiki == NULL) {
                return 2;
            }

            vvod_random(massive, str, stb);

            printf("Исходная матрица:\n");
            for (int i = 0; i < str; i++) {
                for (int j = 0; j < stb; j++) {
                    printf("%4d ", massive[i][j]);
                }
                printf("\n");
            }
            haracteristic(massive, str, stb, haracteristiki);
            for (int k = 0; k < stb; k++) {
                printf("(%2d) ", haracteristiki[k]);
            }
            printf("\n");
            sort_matr(massive, str, stb, haracteristiki);

            printf("Отсортированная матрица:\n");
            for (int i = 0; i < str; i++) {
                for (int j = 0; j < stb; j++) {
                    printf("%4d ", massive[i][j]);
                }
                printf("\n");
            }
            for (int k = 0; k < stb; k++) {
                printf("(%2d) ", haracteristiki[k]);
            }
            printf("\n");

            for (int k = 0; k < str; k++) {
                free(massive[k]);
            }
            free(massive);
            free(haracteristiki);
            printf("Вернуться в меню? - Да (1) / Нет (0): ");
            scanf(" %d", &t);
        }

        else if (k == 3) {
        char fname[50];
        printf("Введите название файла > ");
        scanf("%s", fname);
        do {
        printf("Введите количество строк > ");
        scanf("%d", &str);
        printf("Введите количество столбцов > ");
        scanf("%d", &stb);
        } while (str < 1 || stb < 1);
        massive = (int**)malloc(str * sizeof(int*));
        if (massive == NULL) {
            return 2;
        }
        for (int i = 0; i < str; i++) {
            massive[i] = (int*)malloc(stb * sizeof(int));
            if (massive[i] == NULL) {
                return 2;
            }
        }
        if (vvod_f(fname, massive, str, stb) == 2) {
            for (int i = 0; i < str; i++) {
                free(massive[i]);
            }
            free(massive);
            return 2;
        }
        haracteristiki = (int*)calloc(stb, sizeof(int));
        if (haracteristiki == NULL) {
            return 2;
        }
        printf("\n");
        printf("Исходная матрица:\n");
        for (int i = 0; i < str; i++) {
            for (int j = 0; j < stb; j++) {
                printf("%4d ", massive[i][j]);
            }
            printf("\n");
        }
        haracteristic(massive, str, stb, haracteristiki);
        for (int k = 0; k < stb; k++) {
            printf("(%2d) ", haracteristiki[k]);
        }
        printf("\n");
        sort_matr(massive, str, stb, haracteristiki);

        printf("Отсортированная матрица:\n");
        for (int i = 0; i < str; i++) {
            for (int j = 0; j < stb; j++) {
                printf("%4d ", massive[i][j]);
            }
            printf("\n");
        }
        for (int k = 0; k < stb; k++) {
            printf("(%2d) ", haracteristiki[k]);
        }
        printf("\n");

        for (int k = 0; k < str; k++) {
            free(massive[k]);
        }
        free(massive);
        free(haracteristiki);
        printf("Вернуться в меню? - Да (1) / Нет (0): ");
        scanf(" %d", &t);
        }

    } while (t != 0);

    system("pause");
    return 0;
}

int vvod(int **massive, int str, int stb) {
    printf("Введите элементы матрицы:\n");
    for (int i = 0; i < str; i++) {
        for (int j = 0; j < stb; j++) {
            printf("A[%d][%d] = ", i + 1, j + 1);
            scanf("%d", &massive[i][j]);
        }
    }
    return str;
}

int vvod_random(int **massive, int str, int stb) {
    for (int i = 0; i < str; i++) {
        for (int j = 0; j < stb; j++) {
            massive[i][j] = -100 + rand() % 201;
        }
    }
    return str;
}
int vvod_f(char *name, int **massive, int str, int stb) {
    FILE *out;
    out = fopen(name, "rt");
    if (out == NULL) {
        printf("Ошибка открытия файла!\n");
        return 2;
    }
    for (int i = 0; i < str; i++) {
        for (int j = 0; j < stb; j++) {
            if (fscanf(out, "%d", &massive[i][j]) != 1) {
                printf("Ошибка чтения файла!\n");
                fclose(out);
                return 2;
            }
        }
    }
    fclose(out);
    return str;
}

int haracteristic(int **massive, int str, int stb, int *h) {
    for (int j = 0; j < stb; j++) {
        for (int i = 0; i < str; i++) {
            if (massive[i][j] < 0 && abs(massive[i][j]) % 2 != 0) {
                h[j] += abs(massive[i][j]);
            }
        }
    }
    return str;
}

int sort_matr(int **massive, int str, int stb, int *h) {
    for (int i = 0; i < stb - 1; i++) {
        for (int j = 0; j < stb - 1 - i; j++) {
            if (h[j] > h[j + 1]) {
                int t = h[j];
                h[j] = h[j + 1];
                h[j + 1] = t;
                for (int k = 0; k < str; k++) {
                int v = massive[k][j];
                massive[k][j] = massive[k][j + 1];
                massive[k][j + 1] = v;
                }
            }
        }
    }
    return str;
}