#pragma once

#include "tap/control/subsystem.hpp"

#include "tap/util_macros.hpp"

#include "tap/communication/gpio/pwm.hpp"

class Drivers;

namespace control
{
namespace flywheel
{
    class FlywheelSubsystem : public tap::control::Subsystem
    {
    public:
        FlywheelSubsystem(Drivers& drivers);

        void initialize() override;

        void setDesiredOutput(float output);

        void refresh() override;

    private:
    static constexpr tap::gpio::Pwm::Pin FLYWHEEL_MOTOR_PIN1 = tap::gpio::Pwm::C1;
    static constexpr tap::gpio::Pwm::Pin FLYWHEEL_MOTOR_PIN2 = tap::gpio::Pwm::C2;
    static constexpr tap::gpio::Pwm::Pin FLYWHEEL_MOTOR_PIN3 = tap::gpio::Pwm::C3;
    static constexpr tap::gpio::Pwm::Pin FLYWHEEL_MOTOR_PIN4 = tap::gpio::Pwm::C4;
    static constexpr float MAX_SNAIL_OUTPUT = 0.50f;    
    static constexpr float MIN_SNAIL_OUTPUT = 0.25f;  
    };

}
    
} // namespace control

