class simulation_t {
private:
    // data
    float w[46];
	float w_prev[46];
public:
    // **** Elements ****
    float R5;
    float R2;
    float R3;
    float C1;
    float L2;
    float R4;
    float R18;
    float C8;
    float R22;
    float R19;
    float R21;
    float C2;
    float R23;
    float C9;
    float R20;
    float R1;
    float R24;
    // functions
	float tick(int system_sample_rate, float input);
	void step(float *w, float *w_prev, float T, float input);
	simulation_t(void);
};
