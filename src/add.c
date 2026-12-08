#include <stdio.h>
#include <string.h>

void add(int argc, char *argv[], char FilePath[300]) {

  // printf("Opening File: %s using add()\n", FilePath);

  if (argc >= 3 && strcmp(argv[2], "-m") == 0) {
    printf("%d\n", argc);
    printf("%s\n", argv[2]);
    printf("Adding it using message");
  } else {
    printf("Adding it using editor\n");
  }
}
