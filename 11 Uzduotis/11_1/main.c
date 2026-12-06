#include "file.h"
#include <limits.h>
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
  puts("");
}
void fillArray(int array[], int size, int start, int end) {
  if (array == NULL || size <= 0 || start > end) {
    return;
  }
  for (int i = 0; i < size; ++i) {
    array[i] = (rand() % (end - start + 1)) + start;
  }
}
void sameArray(int arr1[], int arr1Size, int arr2[], int arr2Size) {
  if (arr1 == NULL || arr2 == NULL || arr1Size != arr2Size) {
    printf("something’s wrong\n");
    return;
  }

  for (int i = 0; i < arr1Size; ++i) {
    if (arr1[i] != arr2[i]) {
      printf("something’s wrong\n");
      return;
    }
  }
  printf("all good\n");
  return;
}
int main() {
  srand(time(NULL));
  const char *filePath = "file.bin";
  // 1
  int m1Size = SHRT_MAX / 16;
  int *m1 = malloc(sizeof(int) * m1Size);
  if (m1 == NULL) {
    printf("something’s wrong\n");
    return 1;
  }
  fillArray(m1, m1Size, -20, 20);
  // 2
  printArray(m1, m1Size);
  // 3
  saveToFile(filePath, m1Size, m1);

  // 4
  int m2Size = 0;
  int *m2 = loadFromFile(filePath, &m2Size);
  // 5
  printArray(m2, m2Size);
  sameArray(m1, m1Size, m2, m2Size);
  free(m2);
  free(m1);
  return 0;
}