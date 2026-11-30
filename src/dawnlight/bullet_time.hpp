#pragma once

class daAlink_c;

namespace dawnlight {

bool bullet_time_active_for(const daAlink_c* link);
void apply_bullet_time_gyro(daAlink_c* link);

}  // namespace dawnlight
