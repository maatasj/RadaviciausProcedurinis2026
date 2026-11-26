#include <assert.h>
#include <string.h>

int my_strncmp(const char *str1, const char *str2, long n) {
  if (n == 0) {
    return 0;
  }
  long i = 0;
  while (i + 1 < n && str1[i] != '\0' && str1[i] == str2[i]) {
    ++i;
  }
  return (int)((unsigned char)str1[i] - (unsigned char)str2[i]);
}
int main() {
  assert(my_strncmp("", "", 0) == strncmp("", "", 0));
  assert(my_strncmp("abc", "abd", 0) == strncmp("abc", "abd", 0));
  assert(my_strncmp("a", "a", 1) == strncmp("a", "a", 1));
  assert(my_strncmp("abc", "aab", 3) == strncmp("abc", "aab", 3));
  assert(my_strncmp("abc", "abd", 3) == strncmp("abc", "abd", 3));
  assert(my_strncmp("abc", "abd", 2) == strncmp("abc", "abd", 2));
  assert(my_strncmp("ab", "abc", 5) < 0);

  return 0;
}