#ifndef FILE_H
#define FILE_H
extern int saveCount;
extern int loadCount;
void saveToFile(const char *fileName, int arraySize, int array[]);
int *loadFromFile(const char *fileName, int *size);
#endif 