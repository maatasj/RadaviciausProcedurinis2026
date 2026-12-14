#define _POSIX_C_SOURCE 199309L
#include <iso646.h>
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
typedef int* (*SortFn)(int* array, int size);
long long countBubble = 0;
long long countInsertion = 0;
long long countSelection = 0;
long long countQuick = 0;
long long countMerge = 0;
int* generateArray(int size, int low, int high) {
  if (low > high || size <= 0) {
    printf("Error. Illogical interval\n");
    return NULL;
  }
  int* arr = malloc(sizeof(int) * size);
  if (arr == NULL) {
    return NULL;
  }

  for (int i = 0; i < size; ++i) {
    arr[i] = rand() % (high - low + 1) + low;
  }
  return arr;
}
void printArray(int* array, int size) {
  if (array == NULL || size <= 0) {
    return;
  }
  for (int i = 0; i < size; ++i) {
    printf("%d ", array[i]);
  }
  puts("");
}
void swap(int* a, int* b, long long* count) {
  int temp = *a;
  *a = *b;
  *b = temp;
  *count += 3;
}
int isArraySorted(const int* array, int size, int order) {
  if (array == NULL || size <= 0) {
    return -1;
  }
  if (order != 1 && order != -1) {
    return -1;
  }

  for (int i = 0; i < size - 1; ++i) {
    if (order == 1 && array[i] > array[i + 1]) {
      return 0;
    }
    if (order == -1 && array[i] < array[i + 1]) {
      return 0;
    }
  }

  return 1;
}
int* bubbleSort(int* array, int size) {
  if (array == NULL || size <= 0) {
    return NULL;
  }
  for (int i = 0; i < size; ++i) {
    for (int j = 0; j < size - i - 1; ++j) {
      if (array[j] > array[j + 1]) {
        swap(&array[j], &array[j + 1], &countBubble);
      }
    }
  }
  return array;
}
int* insertionSort(int* array, int size) {
  if (array == NULL || size <= 0) {
    return NULL;
  }
  int i = 0;
  while (i < size) {
    int j = i;
    while (j > 0 && array[j - 1] > array[j]) {
      swap(&array[j - 1], &array[j], &countInsertion);
      --j;
    }
    ++i;
  }
  return array;
}
int* selectionSort(int* array, int size) {
  if (array == NULL || size <= 0) {
    return NULL;
  }
  for (int i = 0; i < size - 1; ++i) {
    int jMin = i;

    for (int j = i + 1; j < size; ++j) {
      if (array[j] < array[jMin]) {
        jMin = j;
      }
    }
    if (jMin != i) {
      swap(&array[i], &array[jMin], &countSelection);
    }
  }
  return array;
}
int partition(int* array, int lo, int hi) {
  int key = array[hi];
  ++countQuick;
  int i = lo;
  for (int j = lo; j < hi; ++j) {
    if (array[j] <= key) {
      swap(&array[j], &array[i], &countQuick);
      ++i;
    }
  }
  swap(&array[hi], &array[i], &countQuick);
  return i;
}
void quickSortLogic(int* array, int lo, int hi) {
  if (lo >= hi || lo < 0) {
    return;
  }
  int p = partition(array, lo, hi);
  quickSortLogic(array, lo, p - 1);
  quickSortLogic(array, p + 1, hi);
}
int* quickSort(int* array, int size) {
  if (array == NULL || size <= 0) {
    return NULL;
  }
  quickSortLogic(array, 0, size - 1);
  return array;
}
void mergeSortMerge(int* array, int left, int middle, int right) {
  int sizeLeft = middle - left + 1;
  int sizeRight = right - middle;

  int tempLeft[sizeLeft];
  int tempRight[sizeRight];

  for (int i = 0; i < sizeLeft; ++i) {
    tempLeft[i] = array[i + left];
    ++countMerge;
  }
  for (int i = 0; i < sizeRight; ++i) {
    tempRight[i] = array[i + middle + 1];
    ++countMerge;
  }
  for (int iLeft = 0, iRight = 0, iMain = left; iMain <= right; ++iMain) {
    if (iLeft < sizeLeft &&
        (iRight >= sizeRight || tempLeft[iLeft] <= tempRight[iRight])) {
      array[iMain] = tempLeft[iLeft];
      ++iLeft;
      ++countMerge;
    } else {
      array[iMain] = tempRight[iRight];
      ++iRight;
      ++countMerge;
    }
  }
}
void mergeSortDivide(int* array, int left, int right) {
  if (left >= right) {
    return;
  }
  int middle = left + (right - left) / 2;
  mergeSortDivide(array, left, middle);
  mergeSortDivide(array, middle + 1, right);
  mergeSortMerge(array, left, middle, right);
}

int* mergeSort(int* array, int size) {
  if (array == NULL || size <= 0) {
    return NULL;
  }
  if (size == 1) {
    return array;
  }
  mergeSortDivide(array, 0, size - 1);
  return array;
}
double timeAndSort(int array[], int size,
                   int* (*sortingAlg)(int* array, int size)) {
  if (sortingAlg == NULL || array == NULL || size <= 0) {
    return -1.0;
  }

  struct timespec start = {0};
  struct timespec end = {0};

  clock_gettime(CLOCK_MONOTONIC, &start);
  sortingAlg(array, size);
  clock_gettime(CLOCK_MONOTONIC, &end);
  if (isArraySorted(array, size, 1) == 1) {
    return (double)(end.tv_sec - start.tv_sec) +
           (double)(end.tv_nsec - start.tv_nsec) / 1e9;
  }
  if (isArraySorted(array, size, 1) == 0) {
    printf("Unsorted\n");
    return -1.0;
  }
  return -1.0;
}
typedef struct {
  const char* name;
  SortFn fn;
  long long* countPtr;
} SortAlgEntry;

#define SAMPLE_SIZE 1000000
#define TRIALS 10

void printAverageResults(int size, int trials) {
  if (size <= 0 || trials <= 0) {
    printf("Invalid parameters for benchmarking.\n");
    return;
  }

  SortAlgEntry algs[] = {/*{"Bubble sort", bubbleSort, &countBubble},
                         {"Insertion sort", insertionSort, &countInsertion},
                         {"Selection sort", selectionSort, &countSelection},*/
                         {"Merge sort", mergeSort, &countMerge},
                         {"Quick sort", quickSort, &countQuick}};

  size_t count = sizeof(algs) / sizeof(algs[0]);
  int* copy = malloc((size_t)size * sizeof(int));
  if (copy == NULL) {
    printf("Memory allocation failed.\n");
    return;
  }

  double totalTime[5] = {0.0};
  long long totalAssignments[5] = {0};
  int allSorted[5] = {1, 1, 1, 1, 1};

  for (int t = 0; t < trials; ++t) {
    int* baseArray = generateArray(size, 0, size);
    if (baseArray == NULL) {
      free(copy);
      printf("Memory allocation failed during trial %d.\n", t + 1);
      return;
    }

    for (size_t i = 0; i < count; ++i) {
      memcpy(copy, baseArray, (size_t)size * sizeof(int));
      *algs[i].countPtr = 0;
      double elapsed = timeAndSort(copy, size, algs[i].fn);

      if (elapsed >= 0.0) {
        totalTime[i] += elapsed;
        totalAssignments[i] += *algs[i].countPtr;
      } else {
        allSorted[i] = 0;
      }
    }

    free(baseArray);
  }

  printf("\nSample size: %d | Trials: %d (Averaged)\n\n", size, trials);
  printf("%-16s | %-10s | %-14s | %-23s\n", "Algorithm", "Status",
         "Avg Time (s)", "Avg Assignments");
  printf("-----------------+------------+----------------+---------------------"
         "---\n");

  for (size_t i = 0; i < count; ++i) {
    if (allSorted[i]) {
      printf("%-16s | %-10s | %14.6f | %23lld\n", algs[i].name, "Sorted",
             totalTime[i] / trials, totalAssignments[i] / trials);
    } else {
      printf("%-16s | %-10s | %14s | %23s\n", algs[i].name, "Error", "N/A",
             "N/A");
    }
  }

  free(copy);
}

int main(void) {
  srand((unsigned int)time(NULL));
  printAverageResults(SAMPLE_SIZE, TRIALS);
  return 0;
}