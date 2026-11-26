#include <assert.h>
#include <stdio.h>
#include <string.h>
int my_strchr(const char *str, char c) {
  int i = 0;
  if (str == NULL) {
    return -1;
  }
  while (str[i] != '\0') {
    if (str[i] == c) {
      return i;
    }

    ++i;
  }
  if (c == '\0') {
    return i;
  }
  return -1;
}
int main() {

  assert(my_strchr("Vilnius", 'i') == 1);
  assert(my_strchr("Vilnius", 'z') == -1);
  assert(my_strchr("Vilnius", '\0') == 7);
  assert(my_strchr(NULL, 'a') == -1);

  return 0;
}