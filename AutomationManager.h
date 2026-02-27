#include "Device.h"

enum class AutomationMode { ENERGY_SAVING, COMFORT };

class AutomationManager {
private:
    AutomationMode mode;
public:
    AutomationManager(AutomationMode m = AutomationMode::COMFORT) : mode(m) {}

    void setMode(AutomationMode m) { mode = m; }

    void apply(Device* device) {
        if(mode == AutomationMode::ENERGY_SAVING) {
            device->turnOff(); // simple demo: turn off all devices in energy saving
        } else {
            device->turnOn();  // comfort mode
        }
    }
};