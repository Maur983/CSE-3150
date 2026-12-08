#include <iostream>
#include <vector>
#include <algorithm>

// =====================================================
// Observer Pattern Base Classes
// =====================================================

class Subject;

class Observer {
public:
    virtual ~Observer() {}
    virtual void Update(Subject* changedSubject) = 0;

protected:
    Observer() {}
};

class Subject {
public:
    virtual ~Subject() {}

    void Attach(Observer* o) {
        observers.push_back(o);
    }

    void Detach(Observer* o) {
        observers.erase(
            std::remove(observers.begin(), observers.end(), o),
            observers.end()
        );
    }

    void Notify() {
        for (auto* observer : observers) {
            observer->Update(this);
        }
    }

protected:
    Subject() {}

private:
    std::vector<Observer*> observers;
};

// =====================================================
// ClockTimer (Subject)
// =====================================================

class ClockTimer : public Subject {
public:
    ClockTimer() : hour(12), minute(0), second(0) {}

    int GetHour() const { return hour; }
    int GetMinute() const { return minute; }
    int GetSecond() const { return second; }

    void Tick() {
        second = (second + 1) % 60;
        if (second == 0) {
            minute = (minute + 1) % 60;
            if (minute == 0) {
                hour = (hour + 1) % 24;
            }
        }
        Notify();
    }

private:
    int hour, minute, second;
};

// =====================================================
// Widget (Stub Base Class)
// =====================================================

class Widget {
public:
    virtual void Draw() {}
};

// =====================================================
// DigitalClock (Observer + Widget)
// =====================================================

class DigitalClock : public Widget, public Observer {
public:
    DigitalClock(ClockTimer* timer) : subject(timer) {
        subject->Attach(this);
    }

    ~DigitalClock() {
        subject->Detach(this);
    }

    void Update(Subject* changedSubject) override {
        if (changedSubject == subject) {
            Draw();
        }
    }

    void Draw() override {
        std::cout << "DigitalClock -> "
                  << subject->GetHour() << ":"
                  << subject->GetMinute() << ":"
                  << subject->GetSecond() << "\n";
    }

private:
    ClockTimer* subject;
};

// =====================================================
// MAIN
// =====================================================

int main() {
    ClockTimer timer;
    DigitalClock clock(&timer);
    DigitalClock clock2(&timer);

    // Simulate 5 ticks
    for (int i = 0; i < 5; ++i) {
        timer.Tick();
    }

    return 0;
}
