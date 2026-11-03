#include <stdio.h>
#include <stdlib.h>
typedef struct {
  int *arr;
  int capacity;
} Stack;

void initStack(Stack *stack) {
  stack->arr = NULL;
  stack->capacity = 0;
}
void printStack(Stack *stack) {
  for (int i = 0; i < (stack->capacity); ++i) {
    printf("%d ", stack->arr[i]);
  }
  printf("\n");
}
int getStackSize(Stack *stack) { return (stack->capacity); }
void push(Stack *stack, int value) {
  stack->capacity++;
  int *temp = realloc(stack->arr, sizeof(int) * (stack->capacity));
  if (temp == NULL) {
    printf("Allocation error. Unable to add element to stack.\n");
    --(stack->capacity);
    return;
  }
  stack->arr = temp;
  stack->arr[stack->capacity - 1] = value;
}
int top(Stack *stack) {
  if (stack->capacity == 0 || stack->arr == NULL) {
    printf("Stack is empty\n");
    exit(1);
  }
  return (stack->arr[stack->capacity - 1]);
}
int pop(Stack *stack) {
  if (getStackSize(stack) == 0) {
    printf("Stack is empty\n");
    return -1;
  }
  int topElement = top(stack);
  --stack->capacity;

  if (stack->capacity == 0) {
    free(stack->arr);
    stack->arr = NULL;
  } else {
    int *tempArr = realloc(stack->arr, (stack->capacity) * sizeof(int));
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

  push(&steikas, 5);
  printStack(&steikas);
  printf("%d\n", pop(&steikas));
  printStack(&steikas);
  destroyStack(&steikas);
  return 0;
}