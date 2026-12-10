// Blamco Program Equalizer Properties
// Copyright 2019 Blamsoft, Inc.
#define my_fabs(a) (((a) < 0) ? -(a) : (a))
#define AUDIO_IN_L 0
#define AUDIO_IN_R 1
#define AUDIO_OUT_L 0
#define AUDIO_OUT_R 1
#define ONOFFBYPASS_MIN 0
#define ONOFFBYPASS_MAX 2
#define ONOFFBYPASS_OFF 0
#define ONOFFBYPASS_ON 1
#define ONOFFBYPASS_BYPASS 2
#define LF_BOOST_MAX 10
#define LF_ATTENUATION_MAX 10
#define LF_CPS_SELECT_MIN 0
#define LF_CPS_SELECT_MAX 3
#define LF_CPS_SELECT_20_HZ 0
#define LF_CPS_SELECT_30_HZ 1
#define LF_CPS_SELECT_60_HZ 2
#define LF_CPS_SELECT_100_HZ 3
#define HF_BANDWIDTH_MAX 10
#define HF_BOOST_MAX 10
#define HF_ATTENUATION_MAX 10
#define HF_ATTENUATION_SELECT_MIN 0
#define HF_ATTENUATION_SELECT_MAX 2
#define HF_ATTENUATION_SELECT_5_KHZ 0
#define HF_ATTENUATION_SELECT_10_KHZ 1
#define HF_ATTENUATION_SELECT_20_KHZ 2
#define HF_KCS_SELECT_MIN 0
#define HF_KCS_SELECT_MAX 6
#define HF_KCS_SELECT_3_KHZ 0
#define HF_KCS_SELECT_4_KHZ 1
#define HF_KCS_SELECT_5_KHZ 2
#define HF_KCS_SELECT_8_KHZ 3
#define HF_KCS_SELECT_10_KHZ 4
#define HF_KCS_SELECT_12_KHZ 5
#define HF_KCS_SELECT_16_KHZ 6
#define DRIVE_PRE_MIN 0
#define DRIVE_PRE_MAX 1
#define DRIVE_PRE_POST 0
#define DRIVE_PRE_PRE 1
#define DRIVE_MAX 10
#define GAIN_MIN -12
#define GAIN_MAX 12

enum tagIndex {
    // custom_properties
    instance_index,
    lf_boost_index,
    lf_attenuation_index,
    lf_cps_select_index,
    hf_bandwidth_index,
    hf_boost_index,
    hf_attenuation_index,
    hf_attenuation_select_index,
    hf_kcs_select_index,
    drive_pre_index,
    drive_index,
    gain_index,
    lamp_index,
    native_object_index,
    sizeofTags,
};

class data_t {
private:
    int counter;
public:
    // changes
    bool changes[sizeofTags];
    // environment
    int master_tune;
    TJBox_Float32 master_tune_value;
    int system_sample_rate;
    // transport
    TJBox_Float32 tempo;
    TJBox_Float32 play_pos;
    // custom_properties
    int onoffbypass;
    TJBox_Float32 lf_boost;
    TJBox_Float32 lf_attenuation;
    int lf_cps_select;
    TJBox_Float32 hf_bandwidth;
    TJBox_Float32 hf_boost;
    TJBox_Float32 hf_attenuation;
    int hf_attenuation_select;
    int hf_kcs_select;
    int drive_pre;
    TJBox_Float32 drive;
    TJBox_Float32 gain;
    const void * native_object;
    // connections
    bool audio_in_l_connected;
    bool audio_in_r_connected;
    bool audio_out_l_connected;
    bool audio_out_r_connected;
    // cv in values
    // processed values
    TJBox_Float32 lf_boost_value;
    TJBox_Float32 lf_attenuation_value;
    TJBox_Float32 hf_bandwidth_value;
    TJBox_Float32 hf_boost_value;
    TJBox_Float32 hf_attenuation_value;
    TJBox_Float32 drive_filtered;
    TJBox_Float32 drive_value;
    TJBox_Float32 gain_filtered;
    TJBox_Float32 gain_value;
    // constructor
    data_t(void) :
        counter(0),
        // environment
        master_tune(0),
        master_tune_value(0.0),
        system_sample_rate(44100),
        // transport
        tempo(128.0),
        play_pos(0.0),
        // custom_properties
        onoffbypass(0),
        lf_boost((0 - 0)/10.000000),
        lf_attenuation((0 - 0)/10.000000),
        lf_cps_select(0),
        hf_bandwidth((5 - 0)/10.000000),
        hf_boost((0 - 0)/10.000000),
        hf_attenuation((0 - 0)/10.000000),
        hf_attenuation_select(0),
        hf_kcs_select(0),
        drive_pre(0),
        drive((0 - 0)/10.000000),
        gain((0 - -12)/24.000000),
        native_object(0),
        // connections
        audio_in_l_connected(false),
        audio_in_r_connected(false),
        audio_out_l_connected(false),
        audio_out_r_connected(false),
        // cv in values
        // processed values
        lf_boost_value(0),
        lf_attenuation_value(0),
        hf_bandwidth_value(5),
        hf_boost_value(0),
        hf_attenuation_value(0),
        drive_filtered((0 - 0)/10.000000),
        drive_value(0),
        gain_filtered((0 - -12)/24.000000),
        gain_value(0) {
        for (int i = 0; i < sizeofTags; i++) {
            changes[i] = false;
        }
        for (int i = 0; i < 1024; i++) {
        }
    }

    // copy
    void copy(data_t *newData) {
        master_tune = newData->master_tune;
        master_tune_value = newData->master_tune_value;
        system_sample_rate = newData->system_sample_rate;
        tempo = newData->tempo;
        play_pos = newData->play_pos;
        onoffbypass = newData->onoffbypass;
        lf_boost = newData->lf_boost;
        lf_attenuation = newData->lf_attenuation;
        lf_cps_select = newData->lf_cps_select;
        hf_bandwidth = newData->hf_bandwidth;
        hf_boost = newData->hf_boost;
        hf_attenuation = newData->hf_attenuation;
        hf_attenuation_select = newData->hf_attenuation_select;
        hf_kcs_select = newData->hf_kcs_select;
        drive_pre = newData->drive_pre;
        drive = newData->drive;
        gain = newData->gain;
        native_object = newData->native_object;
        audio_in_l_connected = newData->audio_in_l_connected;
        audio_in_r_connected = newData->audio_in_r_connected;
        audio_out_l_connected = newData->audio_out_l_connected;
        audio_out_r_connected = newData->audio_out_r_connected;
        lf_boost_value = newData->lf_boost_value;
        lf_attenuation_value = newData->lf_attenuation_value;
        hf_bandwidth_value = newData->hf_bandwidth_value;
        hf_boost_value = newData->hf_boost_value;
        hf_attenuation_value = newData->hf_attenuation_value;
        drive_filtered = newData->drive_filtered;
        drive_value = newData->drive_value;
        gain_filtered = newData->gain_filtered;
        gain_value = newData->gain_value;
    }
    // tick
    void tick(int divider, TJBox_Float32 oversample_factor=1.0f) {
        if (counter == 0) {
            counter = divider;
            counter--;
        }
        else {
            counter--;
            return;
        }
        // Calculate filtered properties and ranged values
        if (my_fabs(*(int*)&drive_filtered - *(int*)&drive) > 300) {
            if (drive_filtered < 1e-12 && drive == 0.0) {
                drive_filtered = 0.0;
            }
            drive_filtered = 0.01f*drive/oversample_factor + (1.0f - 0.01f/oversample_factor)*drive_filtered;
        }
        if (my_fabs(*(int*)&gain_filtered - *(int*)&gain) > 300) {
            if (gain_filtered < 1e-12 && gain == 0.0) {
                gain_filtered = 0.0;
            }
            gain_filtered = 0.01f*gain/oversample_factor + (1.0f - 0.01f/oversample_factor)*gain_filtered;
        }
        drive_value = 0 + 10*drive_filtered;
        gain_value = -12 + 24*gain_filtered;
    }
};


