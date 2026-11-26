#include <assert.h>
#include <stdio.h>
#include <string.h>

int my_strcmp(const char *str1, const char *str2) {
  long i = 0;
  while (str1[i] != '\0' && str1[i] == str2[i]) {
    ++i;
  }
  return ((unsigned char)str1[i] - (unsigned char)str2[i]);
}
int main() {
  assert(my_strcmp("", "") == strcmp("", ""));
  assert(my_strcmp("a", "a") == strcmp("a", "a"));
  assert(my_strcmp("abc", "aab") == strcmp("abc", "aab"));

  return 0;
}