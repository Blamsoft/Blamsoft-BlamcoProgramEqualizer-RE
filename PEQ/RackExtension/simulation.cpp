#include <math.h>
//#include <stdio.h>
#include "simulation.hpp"
#include "step.h"
#include "init.h"

simulation_t::simulation_t(void) {
    // initialization
	for (int i = 0; i < 46; i++) {
        w[i] = w_init[i];
        w_prev[i] = w_init[i];
    }
    R5 = 297;
    R2 = 5e3;
    R3 = 5e3;
    C1 = 10e-9;
    L2 = 100e-3;
    R4 = 1.1e3;
    R18 = 0.5e3;
    C8 = 22e-9;
    R22 = 50e3;
    R19 = 0.5e3;
    R21 = 75;
    C2 = 47e-9;
    R23 = 1e3;
    C9 = 470e-9;
    R20 = 5e3;
    R1 = 10e3;
    R24 = 10e3;
}

float simulation_t::tick(int system_sample_rate, float input) {
    float T = 1.0/system_sample_rate;

    for (int i = 0; i < 2; i++) {
        step(w, w_prev, T, input);
    }
    for (int i = 0; i < 46; i++) {
        w_prev[i] = w[i];
    }
    float output = w[26];
    
    //for (int i = 0; i < 46; i++) {
    //    printf("%.2f, ", w[i]);
    //}
    //printf("\n");
    //printf("Input: %.4f, Output: %.4f\n", input, output);
    return 14.2*output;
}
