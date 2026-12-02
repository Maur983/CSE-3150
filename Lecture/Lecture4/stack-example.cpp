#include <iostream>
#include <stack>
using namespace std;

int main() {

  stack<int> si;

  for(int i=0;i<5;i++) si.push(i);

  while (!si.empty()) {
    cout << "value:" << si.top() << endl;
    si.pop();
  }
  return 0;
}
