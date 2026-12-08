// the code example is from Internet

#include <iostream>
#include <memory>

// -----------------------------
// Command Interface
// -----------------------------
class Command {
public:
    virtual ~Command() {}
    virtual void execute() = 0;
};

// -----------------------------
// Receiver
// -----------------------------
class Light {
public:
    void turnOn() {
        std::cout << "The light is ON\n";
    }
    void turnOff() {
        std::cout << "The light is OFF\n";
    }
};

// -----------------------------
// Concrete Commands
// -----------------------------
class TurnOnCommand : public Command {
public:
    TurnOnCommand(Light* light) : light_(light) {}
    void execute() override {
        light_->turnOn();
    }
private:
    Light* light_;
};

class TurnOffCommand : public Command {
public:
    TurnOffCommand(Light* light) : light_(light) {}
    void execute() override {
        light_->turnOff();
    }
private:
    Light* light_;
};

// -----------------------------
// Invoker
// -----------------------------
class RemoteControl {
public:
    void setCommand(Command* cmd) {
        command_ = cmd;
    }
    void pressButton() {
        if (command_)
            command_->execute();
    }
private:
    Command* command_ = nullptr;
};

// -----------------------------
// Client
// -----------------------------
int main() {
    Light livingRoomLight;

    TurnOnCommand turnOn(&livingRoomLight);
    TurnOffCommand turnOff(&livingRoomLight);

    RemoteControl remote;

    remote.setCommand(&turnOn);
    remote.pressButton();   // Output: The light is ON

    remote.setCommand(&turnOff);
    remote.pressButton();   // Output: The light is OFF

    return 0;
}
