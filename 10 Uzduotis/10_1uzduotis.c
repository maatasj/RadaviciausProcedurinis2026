#include <assert.h>
#include <stddef.h>
#include <string.h>

/* 1 žingsnis (nepraeis): grąžina 0, kol testas patikrina realų ilgį.
 * 2 žingsnis (praeis): skaičiuoja simbolius iki '\0'. */
size_t my_strlen(const char *str) {
  size_t len = 0;
  while (str[len] != '\0') {
    len++;
  }
  return len;
}

int main() {
  assert(my_strlen("") == strlen(""));
  assert(my_strlen("a") == 1);
  assert(my_strlen("labas") == 5);
  assert(my_strlen("procedurinis programavimas") == 26);
  return 0;
}