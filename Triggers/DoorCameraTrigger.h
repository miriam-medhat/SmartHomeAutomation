class DoorCameraTrigger : public Trigger {
private:
    DoorLock* door;
    Device* camera; 
public:
    DoorCameraTrigger(DoorLock* d, Device* c) : door(d), camera(c) {}

    void checkAndExecute() override {
        if(!door->isLocked()) {
            std::cout << "Door unlocked! Starting camera recording automatically.\n";
            camera->turnOn(); // camera records
        }
    }
};