#include "file.h"
#include <stddef.h>
#include <stdio.h>
#include <stdlib.h>

int saveCount = 0;
int loadCount = 0;

void saveToFile(const char *fileName, int arraySize, int array[]) {
  if (fileName == NULL || arraySize < 0 || (array == NULL && arraySize > 0)) {
    return;
  }
  FILE *fw = fopen(fileName, "wb");
  if (fw == NULL) {
    return;
  }
  fwrite(&arraySize, sizeof(int), 1, fw);
  fwrite(array, sizeof(int), arraySize, fw);
  fclose(fw);
  ++saveCount;
}

int *loadFromFile(const char *fileName, int *size) {
  if (fileName == NULL || size == NULL) {
    return NULL;
  }
  int sizeGot = 0;
  FILE *fr = fopen(fileName, "rb");
  if (fr == NULL) {
    return NULL;
  }
  fread(&sizeGot, sizeof(int), 1, fr);
  if (sizeGot < 0) {
    fclose(fr);
    return NULL;
  }
  int *array = NULL;
  if (sizeGot > 0) {
    array = malloc(sizeof(int) * sizeGot);
    if (array == NULL) {
      fclose(fr);
      return NULL;
    }
    fread(array, sizeof(int), sizeGot, fr);
  }

  *size = sizeGot;
  fclose(fr);
  ++loadCount;
  return array;
}
