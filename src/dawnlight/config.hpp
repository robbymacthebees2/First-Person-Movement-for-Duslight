#pragma once

#include "mods/api.h"
#include "mods/svc/config.h"

namespace dawnlight {

enum class AimMode : int {
    Vanilla = 0,
    ThirdPerson = 1,
    Cinema = 2,
};

ModResult register_aim_config(ModError* error);
AimMode aim_mode();
bool aim_movement_enabled();
int cinema_zoom_percent();
int third_person_reticle_offset_y();
ConfigVarHandle aim_mode_config_var();
ConfigVarHandle aim_movement_config_var();
ConfigVarHandle cinema_zoom_config_var();
ConfigVarHandle third_person_reticle_offset_y_config_var();

}  // namespace dawnlight
