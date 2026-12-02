#include "cfg.h"
#include "msg.h"
#include <stdio.h>

int run(int argc, char *argv[]) {
  struct State state = {
      .color = COLOR_RED, .time_sec = TIME_RED_SEC, .action = ACTION_STOP};

  msg_welcome();
  msg_pending();
  msg_act_start();
  msg_color(COLOR_RED);
  msg_sec(TIME_RED_SEC);
  msg_act_pedestr_req();
  msg_act_stop();

  return 0;
}
