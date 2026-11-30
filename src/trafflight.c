#include <stdio.h>

const int INTERVAL_MS = 5e3;

enum Color {
  C_RED,
  C_ORANGE,
  C_GREEN,
};

struct State {
  enum Color color;
  int tick_ms;
};

int run(int argc, char *argv[]) {
  struct State state = {.color = C_RED, .tick_ms = 0};

  printf("address of the state: %p\n", &state);

  return 0;
}
