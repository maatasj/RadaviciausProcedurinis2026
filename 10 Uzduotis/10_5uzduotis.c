#include <assert.h>
#include <stddef.h>

int my_memcmp(const void *s1, const void *s2, size_t n) {
  const unsigned char *p1 = s1;
  const unsigned char *p2 = s2;

  for (size_t i = 0; i < n; i++) {
    if (p1[i] != p2[i]) {
      return (int)p1[i] - (int)p2[i];
    }
  }

  return 0;
}

int main(void) {
  const unsigned char x[] = {10, 20, 30};
  const unsigned char y[] = {10, 25, 30};

  assert(my_memcmp(x, x, 3) == 0);
  assert(my_memcmp(x, y, 1) == 0);
  assert(my_memcmp(x, y, 3) < 0);
  assert(my_memcmp(y, x, 3) > 0);
  assert(my_memcmp(x, y, 0) == 0);

  return 0;
}