#include <iostream>
#include <string>
using namespace std;

// Abstract Strategy: Spell checking behavior
class SpellChecker {
public:
  virtual void checkSpelling(const string& text) = 0;
  virtual ~SpellChecker() = default;
};

// Concrete Strategies
class EnglishSpellChecker : public SpellChecker {
public:
  void checkSpelling(const string& text) override {
    cout << "Checking English spelling in: " << text << endl;
  }
};

class FrenchSpellChecker : public SpellChecker {
public:
  void checkSpelling(const string& text) override {
    cout << "Vérification orthographique du texte: " << text << endl;
  }
};

// Context class: depends only on SpellChecker interface, not on any specific operation
class TextEditor {
  SpellChecker* spellChecker;   // composition
public:
  TextEditor(SpellChecker* checker) : spellChecker(checker) {}

  void checkText(const string& text) {
    spellChecker->checkSpelling(text);   // delegates behavior
  }
};

// Client code
int main() {
  EnglishSpellChecker engChecker;
  FrenchSpellChecker frChecker;

  TextEditor editor1(&engChecker);
  TextEditor editor2(&frChecker);

  editor1.checkText("Hello, this is a test.");
  editor2.checkText("Bonjour, ceci est un test.");

  return 0;
}
