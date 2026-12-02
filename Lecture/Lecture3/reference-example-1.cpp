#include <iostream>

int main() {
  using namespace std;
  int x = 10;
  const int &y = x;
  cout << "x = " << x << endl;
  cout << "y = " << y << endl;

  x = 20;
  //y = 20;
  cout << "x = " << x << endl;
  cout << "y = " << y << endl;
  cout << "&x = " << &x << endl;
  cout << "&y = " << &y << endl;
  return 0;
}
