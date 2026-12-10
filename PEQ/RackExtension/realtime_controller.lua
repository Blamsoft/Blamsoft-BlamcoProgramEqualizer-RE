-- Blamco Program Equalizer Controller
-- Copyright 2019 Blamsoft, Inc.
format_version = "1.0"

sample_rate_setup = {
	native = {
		22050,
		44100,
		48000,
		88200,
		96000,
		192000
	}
}

rt_input_setup = {
	notify = {
		"/environment/*",
		"/transport/play_pos",
		"/transport/tempo",
		"/transport/request_reset_audio",
		"/custom_properties/*",
        "/audio_inputs/audio_in_l/*",
        "/audio_inputs/audio_in_r/*",
        "/audio_outputs/audio_out_l/*",
        "/audio_outputs/audio_out_r/*",
	}
}

-- user_code
rtc_bindings = {
	{ source = "/custom_properties/lf_boost", dest = "/global_rtc/update" },
	{ source = "/custom_properties/lf_attenuation", dest = "/global_rtc/update" },
	{ source = "/custom_properties/lf_cps_select", dest = "/global_rtc/update" },
	{ source = "/custom_properties/hf_bandwidth", dest = "/global_rtc/update" },
	{ source = "/custom_properties/hf_boost", dest = "/global_rtc/update" },
	{ source = "/custom_properties/hf_attenuation", dest = "/global_rtc/update" },
	{ source = "/custom_properties/hf_attenuation_select", dest = "/global_rtc/update" },
	{ source = "/custom_properties/hf_kcs_select", dest = "/global_rtc/update" },
	{ source = "/environment/system_sample_rate", dest = "/global_rtc/update" },
	{ source = "/environment/system_sample_rate", dest = "/global_rtc/audio_out_latency" },
}

global_rtc = {
	audio_out_latency = function (source_property_path, new_value)
        jbox.store_property("/audio_outputs/audio_out_l/dsp_latency", 95);
		jbox.store_property("/audio_outputs/audio_out_r/dsp_latency", 95);
	end,
	update = function (source_property_path, new_value)
		local system_sample_rate = jbox.load_property("/environment/system_sample_rate")
		local lf_boost = jbox.load_property("/custom_properties/lf_boost")
		local lf_attenuation = jbox.load_property("/custom_properties/lf_attenuation")
		local lf_cps_select = jbox.load_property("/custom_properties/lf_cps_select")
		local hf_bandwidth = jbox.load_property("/custom_properties/hf_bandwidth")
		local hf_boost = jbox.load_property("/custom_properties/hf_boost")
		local hf_attenuation = jbox.load_property("/custom_properties/hf_attenuation")
		local hf_attenuation_select = jbox.load_property("/custom_properties/hf_attenuation_select")
		local hf_kcs_select = jbox.load_property("/custom_properties/hf_kcs_select")
        local new_no = jbox.make_native_object_ro("Update", {system_sample_rate, lf_boost, lf_attenuation, lf_cps_select, hf_bandwidth, hf_boost, hf_attenuation, hf_attenuation_select, hf_kcs_select})
        jbox.store_property("/custom_properties/native_object", new_no);
	end,
}


