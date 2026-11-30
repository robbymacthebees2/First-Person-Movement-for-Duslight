#include "config.hpp"

#include "bullet_time.hpp"
#include "service_imports.hpp"

#include "mods/service.hpp"

#include <algorithm>

namespace dawnlight {
namespace {

ConfigVarHandle s_aimMode = 0;
ConfigVarHandle s_aimMovement = 0;
ConfigVarHandle s_cinemaZoomPercent = 0;
ConfigVarHandle s_thirdPersonReticleOffsetY = 0;

ModResult register_int(const char* name, int64_t defaultValue, ConfigVarHandle* handle) {
    ConfigVarDesc desc = CONFIG_VAR_DESC_INIT;
    desc.name = name;
    desc.type = CONFIG_VAR_INT;
    desc.default_int = defaultValue;
    return svc_config->register_var(mod_ctx, &desc, handle);
}

int64_t get_int(ConfigVarHandle handle, int64_t defaultValue, int64_t min, int64_t max) {
    int64_t value = defaultValue;
    svc_config->get_int(mod_ctx, handle, &value);
    return std::clamp(value, min, max);
}

bool get_bool(ConfigVarHandle handle, bool defaultValue) {
    bool value = defaultValue;
    svc_config->get_bool(mod_ctx, handle, &value);
    return value;
}

}  // namespace

ModResult register_aim_config(ModError* error) {
    ModResult result = register_int("aim-mode", static_cast<int64_t>(AimMode::Cinema), &s_aimMode);
    if (result == MOD_OK) {
        ConfigVarDesc desc = CONFIG_VAR_DESC_INIT;
        desc.name = "aim-movement";
        desc.type = CONFIG_VAR_BOOL;
        desc.default_bool = true;
        result = svc_config->register_var(mod_ctx, &desc, &s_aimMovement);
    }
    if (result == MOD_OK) {
        result = register_int("cinema-zoom-percent", 100, &s_cinemaZoomPercent);
    }
    if (result == MOD_OK) {
        result = register_int(
            "third-person-reticle-offset-y", 0, &s_thirdPersonReticleOffsetY);
    }
    if (result != MOD_OK) {
        return mods::set_error(error, result, "failed to register Dawnlight aim settings");
    }
    return MOD_OK;
}

AimMode aim_mode() {
    return static_cast<AimMode>(
        get_int(s_aimMode, static_cast<int64_t>(AimMode::Cinema), 0, 2));
}

bool aim_movement_enabled() {
    return get_bool(s_aimMovement, true);
}

int cinema_zoom_percent() {
    return static_cast<int>(get_int(s_cinemaZoomPercent, 100, 25, 400));
}

int third_person_reticle_offset_y() {
    return static_cast<int>(get_int(s_thirdPersonReticleOffsetY, 0, -40, 40));
}

ConfigVarHandle aim_mode_config_var() {
    return s_aimMode;
}

ConfigVarHandle aim_movement_config_var() {
    return s_aimMovement;
}

ConfigVarHandle cinema_zoom_config_var() {
    return s_cinemaZoomPercent;
}

ConfigVarHandle third_person_reticle_offset_y_config_var() {
    return s_thirdPersonReticleOffsetY;
}

bool bullet_time_active_for(const daAlink_c*) {
    return false;
}

void apply_bullet_time_gyro(daAlink_c*) {}

}  // namespace dawnlight
