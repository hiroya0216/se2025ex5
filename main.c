#include <stdio.h>

int main(void) {
  char x[] = "hello world";
  printf("%s\n", x);
  printf("%zu\n", strlen(x));
  return 0;
}