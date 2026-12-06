#ifndef FILE_H
#define FILE_H
void saveToFile(const char *fileName, int arraySize, int array[]);
int *loadFromFile(const char *fileName, int *size);
#endif 