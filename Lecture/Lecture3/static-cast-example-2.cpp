#include <iostream>
using namespace std;

int main() {

  double d = 3.14;
  int i = static_cast<int>(d); // Converts double to int
  cout << i << endl;

  
  int* ptr_i = new int(10);
  // double* ptr_i1 = static_cast<double*>(ptr_i); // Converts int* to double* (unsafe)
  // cout << *ptr_i1 << endl;
  
  void* ptr_v = static_cast<void*>(ptr_i); // Converts int* to void*
  double* ptr_i2 = static_cast<double*>(ptr_v); // Converts void* to double*
  cout << *ptr_i2 << endl;

  return 0;
}
