#include <iostream>
#include <string>
#include <memory>

// --- Subject Interface ---
class Image {
public:
    virtual void Display() const = 0;
    virtual ~Image() = default;
};

// --- Real Subject ---
class RealImage : public Image {
private:
    std::string filename;

    void LoadFromDisk() const {
        std::cout << "Loading image from disk: " << filename << std::endl;
    }

public:
    RealImage(const std::string& file) : filename(file) {
        LoadFromDisk();  // Simulate heavy operation
    }

    void Display() const override {
        std::cout << "Displaying image: " << filename << std::endl;
    }
};

// --- Proxy ---
class ProxyImage : public Image {
private:
    std::string filename;
    mutable std::unique_ptr<RealImage> realImage;  // Lazy instantiation

public:
    ProxyImage(const std::string& file) : filename(file) {}

    void Display() const override {
        if (!realImage) {
            std::cout << "[Proxy] Creating RealImage on demand...\n";
            realImage = std::make_unique<RealImage>(filename);
        }
        realImage->Display();
    }
};

// --- Client Code ---
int main() {
    std::cout << "Creating proxy image...\n";
    ProxyImage image("large_photo.jpg");

    std::cout << "\nFirst call to Display():\n";
    image.Display();  // Loads and displays the real image

    std::cout << "\nSecond call to Display():\n";
    image.Display();  // Uses already loaded image

    return 0;
}
