#include "../include/add.h"
#include "../include/help.h"
#include "../include/view.h"
#include <pwd.h>
#include <stdbool.h>
#include <stdio.h>
#include <string.h>
#include <unistd.h>

int main(int argc, char *argv[]) {

  // /home/hellopradeep/.cache/task_cache
  char FileName[15] = "task_cache";
  char username[256];
  char FilePath[300];

  bool DEBUG = false;

  struct passwd *pw = getpwuid(getuid());

  if (!pw) {
    return 1;
  }

  strncpy(username, pw->pw_name, sizeof(username) - 1);
  username[sizeof(username) - 1] = '\0';

  if (DEBUG) {
    printf("FileName: %s\n", FileName);
  }

  snprintf(FilePath, sizeof(FilePath), "/home/%s/.cache/%s", username,
           FileName);

  if (DEBUG) {
    printf("\nFIle Path:%s\n", FilePath);
  }

  if (argc < 2) {
    help();
    return 1;
  }

  if (argc > 1 && strcmp(argv[1], "add") == 0) {
    add(argc, argv, FilePath, DEBUG);
  } else if (argc > 1 && strcmp(argv[1], "view") == 0) {
    view(argc, argv, FilePath, DEBUG);
  } else {
    help();
    return 1;
  }

  printf("");

  return 0;
}
