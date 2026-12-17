#pragma once

#include "EZ-Template/api.hpp"
#include "api.h"

extern Drive chassis;

// Your motors, sensors, etc. should go here.  Below are examples
inline pros::MotorGroup cascade({9, -10});
inline pros::Motor bansheeRotate(12);
inline pros::Motor bansheeClaw(11);
inline pros::Motor intake(13); 
//inline void set_bansh(int input) {
//    bansheeRotate.move(input);
//}
// inline ez::PID bansheeClawPID{0.3, 2, 0, 1,  "Rotate"};
//alex did this unecessary bs

// inline pros::Motor intake(1);
// inline pros::adi::DigitalIn limit_switch('A');
