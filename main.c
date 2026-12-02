#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    int width, height, depth;
    puts("Введите ширину, высоту в пикселях и число бит на пиксель:");
    if (scanf("%d%d%d", &width, &height, &depth) != 3 ||
        width <= 0 || height <= 0 || depth <= 0) return 1;
    double bytes = ceil((double)width * height * depth / 8.0);
    printf("%.0f байт, %.2f Мбайт\n", bytes, bytes / 1048576);
    return 0;
}
