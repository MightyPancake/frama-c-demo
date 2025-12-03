#include <stdio.h>

int abs(int a){
  return a >= 0 ? a : -a;
}

int main(char** argv, int argc) {
  int y;
  scanf("%d", &y);
  int result = abs(y);
  printf("%d\n", result);
}
