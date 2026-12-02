#include <iostream>

int main() {
  
  using namespace std;
  int x = 10;
  int* const px = &x;
  cout << "px = " << px << endl;
  cout << "*px = " << *px << endl;

  *px = 20;
  //px = px + 1;
  return 0;
}
