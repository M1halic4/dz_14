#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <locale.h>
#include <math.h>

int lint(const int* arr, int size);
double ldouble(const double* arr, int size);
double maxl(double* ptr_array, int n, double A);
int dz();

int main() {
    setlocale(LC_ALL, "RUS");

    dz();

    return 0;
}

int lint(const int* arr, int size) {
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] > 0) {
            return arr[i];
        }
    }
    return 0;
}

double ldouble(const double* arr, int size) {
    for (int i = size - 1; i >= 0; i--) {
        if (arr[i] > 0.0) {
            return arr[i];
        }
    }
    return 0.0;
}

double maxl(double* ptr_array, int n, double A) {
    double max_val = 0.0;
    int found = 0;
    const double EPS = 1e-6;

    for (int i = 0; i < n; i++) {
        if (fabs(ptr_array[i] - A) > EPS) {
            if (!found || fabs(ptr_array[i]) > fabs(max_val)) {
                max_val = ptr_array[i];
                found = 1;
            }
        }
    }

    if (!found) {
        printf("Все элементы массива равны заданному числу A.\n");
        return 0.0;
    }

    return max_val;
}

int dz()
{
    double array[100];
    int size = sizeof(array) / sizeof(array[0]);
    double A;

    int intArr[] = { -5, 12, 0, 7, -3, -1 };
    int intSize = sizeof(intArr) / sizeof(intArr[0]);

    double doubleArr[] = { -2.5, 4.1, 8.95, -1.2 };
    int doubleSize = sizeof(doubleArr) / sizeof(doubleArr[0]);

    int resInt = lint(intArr, intSize);
    double resDouble = ldouble(doubleArr, doubleSize);

    printf("Последний положительный (int): %d\n", resInt);
    printf("Последний положительный (double): %.2f\n", resDouble);

    printf("\nВведите число A > ");
    scanf("%lf", &A);
    double result = maxl(array, size, A);
    printf("Максимальный по модулю элемент (не равный %.2f): %.2f\n", A, result);

    return 0;
}