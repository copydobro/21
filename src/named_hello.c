#include <stdio.h>

int main(void) {
  int name;
  char c;
  int res = scanf("%d%c", &name, &c);

  // Валидация: считываем число и проверяем, что после него нет лишних символов.
  if (res == 1 || (res == 2 && (c == ' ' || c == '\n' || c == '\t' || c == '\r'))) {
    printf("Hello, %d!", name);
  } else {
    printf("n/a");
  }

  return 0;
}
