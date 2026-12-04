#include <stdio.h>
#include <stdlib.h>

#define REPEAT 3

typedef struct node_ {
  int n;
  struct node_ *next;
} node_t;

typedef struct max_number_ {
  int count;
  int number;
} max_number_t;

void print_list(node_t *);
int countNumbers(node_t *, int, int);

int main() {
  FILE *f = fopen("day1.txt", "r");
  node_t *n_list = (node_t *)malloc(sizeof(node_t));
  node_t *temp = n_list;

  if (!f) {
    printf("File non trovato");
    return -1;
  }

  int x;
  temp = NULL;
  n_list->next = NULL;

  while (fscanf(f, "%d", &x) == 1) {
    if (temp == NULL) {
      temp = n_list;
    } else {
      temp->next = malloc(sizeof(node_t));
      temp = temp->next;
    }
    temp->n = x;
    temp->next = NULL;
  }

  countNumbers(n_list, REPEAT, 1);

  free(n_list);
  fclose(f);
  return 0;
}

void print_list(node_t *l) {
  node_t *temp_l = l;

  for (; temp_l != NULL; temp_l = temp_l->next)
    printf("%d\n", temp_l->n);
}

int countNumbers(node_t *s, int times, int mult) {
  max_number_t n = {10000, 0};
  node_t *temp1 = s, *temp2 = s;
  int count;

  if (!times) {
    printf("Prodotto: %d\n", mult);
    return 0;
  }

  for (; temp1 != NULL; temp1 = temp1->next) {
    count = 0;
    for (; temp2 != NULL; temp2 = temp2->next) {
      if (temp1->n == temp2->n) {
        count++;
      }
    }
    temp2 = s;
    if (count < n.count) {
      n.count = count;
      n.number = temp1->n;
    }
  }
  if (times > 0) {
    temp1 = s;
    temp2 = s;
    temp1 = temp1->next;
    for (; temp1 != NULL; temp1 = temp1->next) {
      if (temp1->n == n.number) {
        temp2->next = temp1->next;
        temp1 = temp2->next;
      } else {
        temp2 = temp1;
      }
    }

    printf("%d\n", n.number);

    mult *= n.number;
    countNumbers(s, times - 1, mult);
  }
  return 0;
}
