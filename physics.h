#ifndef PHYSICS_H
#define PHYSICS_H

#define G 9.81          /* m/s^2 */

typedef struct {
    
    /* State variables */
    
    double t;           /* s */
    double x, y, z;     /* m */
    double vx, vy, vz;  /* m/s */
} State;

void step(State *s, double dt);

#endif