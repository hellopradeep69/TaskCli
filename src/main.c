#include "../include/help.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {

  printf("Welcome To TaskCli");

  if (argc > 1) {
    if (strcmp(argv[1], "help") == 0) {
      help();
    }
  }

  return 0;
}
