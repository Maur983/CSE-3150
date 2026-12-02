#include <iostream>

int main() {
  
  using namespace std;
  int x = 10;
  //This is written in way where the int value is a constant
  const int* px = &x;
  cout << "px = " << px << endl;
  cout << "*px = " << *px << endl;

  //*px = 20; This is impossible.
  return 0;
}
