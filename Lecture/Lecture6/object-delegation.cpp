#include <iostream>
#include <string>

// Delegate class
class Logger {
public:
    void logMessage(const std::string& message) const {
        std::cout << "[LOG] " << message << std::endl;
    }
};

// Delegator class
class Application {
private:
    Logger appLogger; // The Application delegates logging responsibilities to Logger

public:
    void run() {
        appLogger.logMessage("Application started.");
        // ... application logic ...
        appLogger.logMessage("Performing some task.");
        // ... more application logic ...
        appLogger.logMessage("Application finished.");
    }
};

int main() {
    Application myApp;
    myApp.run();
    return 0;
}
