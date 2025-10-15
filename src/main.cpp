#include <cstdio>
#include "calculator.h"

int main() {
    Calculator calc;

    int a = 3;
    int b = 2;

    printf("%d + %d = %d\n", a, b, calc.Add(a, b));
    printf("%d - %d = %d\n", a, b, calc.Sub(a, b));

    return 0;
}
