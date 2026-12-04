#include <stdio.h>
#include <string.h>

#define FILENAME "day2.txt"

int main() {
  FILE *f = fopen(FILENAME, "r");
  int distance = 1;
  char str[10000];
  char input[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
  char pos = input[0];
  int j, k = 5;
  int flag = 0;

  if (f == NULL)
    return -1;

  while (fscanf(f, "%s", str) != EOF)
    ;
  // part two
  for (int i = 0; i < (int)strlen(str); i++) {
    for (k = 5; k > -1 && !flag; k--) {
      for (j = i; j < (int)strlen(str); j++) {
        if (str[j] == input[k]) {
          flag = 1;
          char temp = str[j];
          str[j] = str[i];
          str[i] = temp;
          break;
        }
      }
    }
    flag = 0;
  }

  printf("%s\n\n", str);
  //
  j = 0;
  for (int i = 0; i < (int)strlen(str); i++) {
    do {
      if (j < 5)
        j++;
      else
        j = 0;
      distance++;
      pos = input[j];
    } while (pos != str[i]);
  }

  printf("\n\n%d", distance);
  return 0;
}
