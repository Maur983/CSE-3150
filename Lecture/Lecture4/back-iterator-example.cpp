#include <iostream>
#include <vector>
#include <deque>

using namespace std;

template <class InputIterator,class OutputIterator>
OutputIterator mycopy(InputIterator from,InputIterator to,OutputIterator into) {

  while (from != to) {
    *into = *from;
    ++from;
    ++into;
  }
  return into;
}

int main() {

  vector<int> a = {1,2,3,4,5};
  vector<int> b = {10,11,12,13};

  // deque<int> a = {1,2,3,4,5};
  // deque<int> b = {10,11,12,13};
  
  // mycopy(a.begin(),a.end(),b.end());
  // mycopy(a.begin(),a.end(),back_inserter(b));
  // mycopy(a.begin(), a.end(), front_inserter(b));

  // b.insert(b.begin(), a.begin(), a.end());
  // b.insert(b.end(), a.begin(), a.end());
  b.insert(b.begin()+2, a.begin(), a.end());
  
  for(int v : b)
    cout << v << " ";
  cout << endl;
  return 0;
}
