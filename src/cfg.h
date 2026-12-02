#ifndef CFG_H
#define CFG_H

extern const int TIME_RED_SEC;
extern const int TIME_GREEN_SEC;
extern const int TIME_ORANGE_SEC;
extern const int TIME_PEDESTR_CROSS_SEC;

enum Color {
  COLOR_RED,
  COLOR_GREEN,
  COLOR_ORANGE,
};

enum Action {
    ACTION_START,
    ACTION_STOP,
    ACTION_PEDESTR_REQ,
};

struct State {
  enum Color color;
  int time_sec;
  enum Action action;
};

#endif
