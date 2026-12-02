
#include <iostream>
#include <vector>
using namespace std;

int main() {

  vector<int> vec;
  for(int i=0;i<10;i++)
    vec.push_back(i);

  for(auto k = vec.begin(); k != vec.end(); k++) {
    cout << *k << " ";
  }
  cout << endl << "Reverse!" << endl;

  for(auto k = vec.rbegin(); k != vec.rend(); k++) {
    cout << *k << " ";
  }
  cout << endl;
  return 0;
}
