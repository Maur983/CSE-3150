#include <iostream>
#include <memory>
#include <vector>

// Abstract Logger interface
class ILogger {
public:
  virtual void log(const std::string& message) = 0;
  virtual ~ILogger() {}
};

// Concrete implementation 1
class ConsoleLogger : public ILogger {
public:
  void log(const std::string& message) override {
    std::cout << "[Console] " << message << "\n";
  }
};

// Concrete implementation 2
class FileLogger : public ILogger {
public:
  void log(const std::string& message) override {
    // Just simulating file write
    std::cout << "[File] " << message << "\n";
  }
};

// Client class depends only on ILogger abstraction, not concrete implementations
class Application {
  std::shared_ptr<ILogger> logger;
public:
  Application(std::shared_ptr<ILogger> l) : logger(l) {} // dependency injection
  
  void run() {
    logger->log("Application is running");
  }
};

int main() {
  // Tight coupling avoided: can switch logger easily
  std::shared_ptr<ILogger> consoleLogger = std::make_shared<ConsoleLogger>();
  Application app1(consoleLogger);
  app1.run();
  
  std::shared_ptr<ILogger> fileLogger = std::make_shared<FileLogger>();
  Application app2(fileLogger);
  app2.run();
  
  return 0;
}
