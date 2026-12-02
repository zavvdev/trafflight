#include "cfg.h"
#include <stdio.h>
#include <string.h>

void msg_welcome() {
    printf("\n=========== Traffic Light Simulator ================================\n");
    printf("'s' - start\n'x' - stop\n'p' - request pedestrian crossing\n");
    printf("====================================================================\n\n");
}

void msg_color(enum Color color) {
    char label[24];

    switch (color) {
        case COLOR_RED:
            strcpy(label, "RED");
            break;
        case COLOR_GREEN:
            strcpy(label, "GREEN");
            break;
        case COLOR_ORANGE:
            strcpy(label, "ORANGE");
            break;
        default:
            strcpy(label, "UNKNOWN COLOR");
            break;
    }

    printf("Color: %s\n", label);
}

void msg_sec(int sec) {
    printf("%d sec left...\n", sec);
}

void msg_act_pedestr_req() {
    printf("Requesting pedestrian crossing...\n");
}

void msg_act_start() {
    printf("Starting...\n");
}

void msg_act_stop() {
    printf("Stopping...\n");
}

void msg_pending() {
    printf("Waiting for command...\n");
}
