#include <stdio.h>
#include <stdlib.h>

int main() {
    system("chcp 65001");
    char *p_char = 0;
    printf("char: %ld байт\n", (long)((char*)(p_char + 1) - (char*)p_char));

    short int *p_short = 0;
    printf("short int: %ld байт\n", (long)((char*)(p_short + 1) - (char*)p_short));

    unsigned short int *p_ushort = 0;
    printf("unsigned short int: %ld байт\n", (long)((char*)(p_ushort + 1) - (char*)p_ushort));

    int *p_int = 0;
    printf("int: %ld байт\n", (long)((char*)(p_int + 1) - (char*)p_int));

    unsigned char *p_uchar = 0;
    printf("unsigned char: %ld байт\n", (long)((char*)(p_uchar + 1) - (char*)p_uchar));

    wchar_t *p_wchar = 0;
    printf("wchar_t: %ld байт\n", (long)((char*)(p_wchar + 1) - (char*)p_wchar));

    long long int *p_llint = 0;
    printf("long long int: %ld байт\n", (long)((char*)(p_llint + 1) - (char*)p_llint));

    size_t *p_size_t = 0;
    printf("size_t: %ld байт\n", (long)((char*)(p_size_t + 1) - (char*)p_size_t));

    float *p_float = 0;
    printf("float: %ld байт\n", (long)((char*)(p_float + 1) - (char*)p_float));

    double *p_double = 0;
    printf("double: %ld байт\n", (long)((char*)(p_double + 1) - (char*)p_double));

    signed int *p_sint = 0;
    printf("signed int: %ld байт\n", (long)((char*)(p_sint + 1) - (char*)p_sint));

    system("pause");
    return 0;
}