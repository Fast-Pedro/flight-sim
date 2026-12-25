#include <stdio.h>
#include "physics.h"

int main(void) {
    printf("Flight sim starting\n");

    State s = {0};
    s.z = 100;          /* starting heigth [m] */
    s.vz = 5.0;         /* side velocity [m/s] */
    double dt = 0.1;    /* time step [s] */

    printf("t,x,v,vz\n");

    while(s.z > 0.0) {
        step(&s, dt);
        printf("%.3f,%.3f,%.3f,%.3f\n", s.t, s.x, s.z, s.vz);
    }

    return 0;
}