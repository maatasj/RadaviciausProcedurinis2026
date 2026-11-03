#include <math.h>
#include <stdio.h>
#include <stdlib.h>
typedef struct {
  float x;
  float y;
} Point;

typedef struct {
  Point *arr;
  int capacity;
} Stack;
double getDistance(Point a, Point b) {
  return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}
void initStack(Stack *stack) {
  stack->arr = NULL;
  stack->capacity = 0;
}
void printStack(Stack *stack) {
  Point null = {0, 0};
  for (int i = 0; i < (stack->capacity); ++i) {

    printf("(%.2f : %.2f) ", (stack->arr[i]).x, (stack->arr[i]).y);
    printf("DIST: %.2f\n", getDistance(null, stack->arr[i]));
  }
  printf("\n");
}
int getStackSize(Stack *stack) { return (stack->capacity); }
void push(Stack *stack, Point p) {
  stack->capacity++;
  Point *temp = realloc(stack->arr, sizeof(Point) * (stack->capacity));
  if (temp == NULL) {
    printf("Allocation error. Unable to add element to stack.\n");
    --(stack->capacity);
    return;
  }
  stack->arr = temp;
  stack->arr[stack->capacity - 1] = p;
}
Point top(Stack *stack) {
  if (stack->capacity == 0 || stack->arr == NULL) {
    printf("Stack is empty\n");
    exit(1);
  }
  return (stack->arr[stack->capacity - 1]);
}
Point pop(Stack *stack) {
  if (getStackSize(stack) == 0) {
    printf("Stack is empty\n");
    Point p = {-1, -1};
    return p;
  }
  Point topElement = top(stack);
  --stack->capacity;

  if (stack->capacity == 0) {
    free(stack->arr);
    stack->arr = NULL;
  } else {
    Point *tempArr = realloc(stack->arr, (stack->capacity) * sizeof(Point));
    if (tempArr == NULL) {
      printf("Allocation error. Unable to remove element from stack.\n");
      exit(1);
    }
    stack->arr = tempArr;
  }
  return topElement;
}
void destroyStack(Stack *stack) {
  free(stack->arr);
  stack->capacity = 0;
  stack->arr = NULL;
}
int main() {
  Stack steikas;
  initStack(&steikas);
  Point p[5] = {{1, 2}, {1.3, -16}, {0, -0}, {1, 123124}, {-100, 100}};
  for (int i = 0; i < 5; ++i) {
    push(&steikas, p[i]);
  }
  printStack(&steikas);
  return 0;
}