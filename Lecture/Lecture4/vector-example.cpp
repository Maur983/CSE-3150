#include <iostream>
#include <vector>
using namespace std;

/*int sum(vector<int>& vec) {

  int ttl = 0;
  for(int v : vec) ttl += v;
  return ttl;
  }*/

/*double sum(vector<double>& vec) {

  double ttl = 0;
  for(double v : vec) ttl += v;
  return ttl;
  }*/

template <class T>
T sum(vector<T>& vec) {
  T ttl(0);
  for(T v : vec) ttl += v;
  return ttl;
  }

/*template <class T>
T sum(vector<T>& vec, T init=0) {
  T ttl = init;
  for(T v : vec) ttl += v;
  return ttl;
  }*/

int main() {

  vector<double> vec;
  
  for(int i=0;i<10;i++) vec.push_back(i+0.1);
  for(double v : vec) cout << v << " ";
  cout << endl;

  cout << "Sum is : " << sum(vec) << endl; 

  return 0;
}
