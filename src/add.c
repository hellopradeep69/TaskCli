#include <stdio.h>
#include <string.h>

void add(int argc, char *argv[]) {

  if (argc >= 3 && strcmp(argv[2], "-m") == 0) {
    printf("%d\n", argc);
    printf("%s\n", argv[2]);
  } else {
    printf("Adding it using editor\n");
  }
}
