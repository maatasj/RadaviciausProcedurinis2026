#include <stdio.h>
#include <stdlib.h>
typedef struct List {
  struct List *next;
  int value;

} List;
List *createList(int value) {
  List *temp = malloc(sizeof(List));
  if (temp != NULL) {
    temp->value = value;
    temp->next = NULL;
  }
  return temp;
}
void printList(List *list) {
  if (list == NULL) {
    return;
  }
  printf("%d - ", list->value);
  printList(list->next);
}
int getListSize(List *list) {
  int counter = 0;
  while (list != NULL) {
    ++counter;
    list = list->next;
  }
  return counter;
}
void insertElement(List **list, int value) {
  List *temp = malloc(sizeof(List));
  if (temp == NULL) {
    return;
  }
  temp->value = value;
  temp->next = *list;
  *list = temp;
}
int getElement(List *list) {
  if (list == NULL) {
    return -1;
  }
  return list->value;
}
int deleteElement(List **list) {
  int tempValue = getElement(*list);
  if (tempValue == -1) {
    return -1;
  }
  List *toDelete = *list;
  *list = (*list)->next;
  free(toDelete);
  return tempValue;
}
void destroyList(List **list) {
  while ((*list) != NULL) {
    List *toDelete = *list;
    *list = (*list)->next;
    free(toDelete);
  }
}
int main() {
  List *head = createList(0);
  for (int i = 1; i < 15; ++i) {
    insertElement(&head, i);
  }

  printList(head);
  printf("\nSize:%d\n", getListSize(head));
  destroyList(&head);

  return 0;
}