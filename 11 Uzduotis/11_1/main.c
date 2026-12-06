#include "file.h"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void printArray(int array[], int size) {
  if (array == NULL || size <= 0) {
    return;
  }
  for (int i = 0; i < size; ++i) {
    printf("%d ", array[i]);
  }
  puts("\n");
}
void fillArray(int array[], int size, int start, int end) {
  if (array == NULL || size <= 0 || start > end) {
    return;
  }
  for (int i = 0; i < size; ++i) {
    array[i] = (rand() % (end - start + 1)) + start;
  }
}
int main() {
  srand(time(NULL));
  const char *filePath = "file.bin";
  // 1
  int size = 15;
  int m1[size];
  fillArray(m1, size, -20, 20);
  // 2
  printArray(m1, size);
  // 3
  saveToFile(filePath, size, m1);
  // 4
  int m2Size = 0;
  int *m2 = loadFromFile(filePath, &m2Size);
  // 5
  printArray(m2, m2Size);
  return 0;
}