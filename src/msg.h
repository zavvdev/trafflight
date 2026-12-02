#ifndef MSG_H
#define MSG_H

#include "cfg.h"

void msg_welcome(void);
void msg_color(enum Color color);
void msg_sec(int sec);
void msg_act_pedestr_req(void);
void msg_act_start(void);
void msg_act_stop(void);
void msg_pending(void);

#endif
