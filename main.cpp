#include "SmartHomeFacade.h"
#include <iostream>

int main() {
    std::cout << "=== Smart Home System ===\n";

    SmartHomeFacade home;

    home.showStatus();

    std::cout << "\n=== Motion Detected ===\n";
    home.detectMotion();
    home.showStatus();

    std::cout << "\n=== Door Unlock ===\n";
    home.unlockDoor();
    home.showStatus();

    std::cout << "\n=== Temperature = 18 ===\n";
    home.changeTemperature(18);
    home.showStatus();

    std::cout << "\n=== Energy Saving Mode ===\n";
    home.activateEnergySaving();
    home.showStatus();

    std::cout << "\n=== Comfort Mode ===\n";
    home.activateComfort();
    home.showStatus();

    return 0;
}