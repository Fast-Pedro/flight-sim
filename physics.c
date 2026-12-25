#include "physics.h"

void step(State *s, double dt) {
    s->x += s->vx * dt;
    s->y += s->vy *dt;
    s->z += s->vz * dt;

    s->vz -= G * dt;
    s->t += dt;
}