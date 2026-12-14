#include "file.h"
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define GLOBALSIZE SHRT_MAX / 16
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
int m11_1() {
  const char *filePath = "file.bin";
  // 1
  int m1Size = GLOBALSIZE;
  int *m1 = malloc(sizeof(int) * m1Size);
  if (m1 == NULL) {
    printf("something's wrong\n");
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
  // Check if correct
  sameArray(m1, m1Size, m2, m2Size);
  free(m2);
  free(m1);
  return 0;
}
int m11_2() {
  int size = GLOBALSIZE;
  const char *filePath1 = "file1.bin";
  const char *filePath2 = "file2.bin";
  // 1
  int *m1 = malloc(size * sizeof(int));
  int *m2 = malloc(size * sizeof(int));
  int *m3 = malloc(size * sizeof(int));
  if (m1 == NULL || m2 == NULL || m3 == NULL) {
    free(m1);
    free(m2);
    free(m3);
    printf("Error. Could not allocate memory.\n");
    return 1;
  }

  fillArray(m1, size, -100, 100);
  fillArray(m2, size, -80, 0);
  fillArray(m3, size, 0, 90);
  // 2
  saveToFile(filePath1, size, m1);
  // 3
  saveToFile(filePath1, size, m3);
  // 4
  int loadedSize = 0;
  int *loadedArr = loadFromFile(filePath1, &loadedSize);
  free(loadedArr);
  // 5
  saveToFile(filePath2, size, m2);
  // 6
  loadedSize = 0;
  loadedArr = NULL;
  loadedArr = loadFromFile(filePath2, &loadedSize);
  free(loadedArr);
  // 7
  loadedSize = 0;
  loadedArr = NULL;
  loadedArr = loadFromFile(filePath1, &loadedSize);
  free(loadedArr);

  //   Check if correct
  if (saveCount == 3 && loadCount == 3) {
    printf("all good\n");
  } else {
    printf("something's wrong\n");
  }
  free(m1);
  free(m2);
  free(m3);
  return 0;
}
int main() {
  srand(time(NULL));
  // 11.1
  // m11_1();
  // 11.2
  m11_2();
}