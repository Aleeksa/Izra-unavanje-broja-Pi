#include <stdio.h>
#include <math.h>
double leibnitz_formula(double n) {
    double pi = 1.0; // počinje sa prvim članom 1/1
    int N = (int)(2 * n + 1);
    for (int i = 3; i <= N; i += 2) {
        // ako je (i/2) neparno -> oduzimamo, ako je parno -> dodajemo
        if (((i / 2) % 2) == 0)
            pi += 1.0 / i;
        else
            pi -= 1.0 / i;
    }
    return pi * 4.0;
}
