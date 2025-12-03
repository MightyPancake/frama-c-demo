#include <stdio.h>

int main(char** argv, int argc) {
    int x = 100;
    int y;
    scanf("%d", &y);
    y = y + 100;
    int result = x/y;
    printf("%d\n", result);
}
