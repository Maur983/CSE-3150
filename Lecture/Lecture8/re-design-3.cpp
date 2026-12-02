#include <iostream>
#include <string>
using namespace std;

// Abstract interface — platform-independent
class Display {
public:
  virtual void showMessage(const string& msg) = 0;
  virtual ~Display() = default;
};

// Platform-specific implementations When running the code it will only show windows are we are on windows
class WindowsDisplay : public Display {
public:
  void showMessage(const string& msg) override {
    cout << "[Windows] Showing message: " << msg << endl;
    // In real code: MessageBox(NULL, msg.c_str(), "Info", MB_OK);
  }
};


class LinuxDisplay : public Display {
public:
  void showMessage(const string& msg) override {
    cout << "[Linux] Displaying message: " << msg << endl;
    // In real code: printf("%s\n", msg.c_str());
  }
};

// Factory function — decides platform at runtime or compile time The # are there
Display* createDisplay() {
#ifdef _WIN32
  return new WindowsDisplay();
#else
  return new LinuxDisplay();
#endif
}

// Application code — platform-independent
int main() {
  Display* display = createDisplay();   // factory hides the platform choice
  display->showMessage("Hello, cross-platform world!");
  delete display;
  return 0;
}
