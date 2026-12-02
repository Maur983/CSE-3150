#include <iostream>
using namespace std;

void sumOf(string a,int& ttl) {

  ttl = 0;
  for(int i=0;i<a.size();i++)
    ttl += a[i];

  a[0] = 100;
}

int sumOf(string& a) {

  int ttl = 0;
  for(int i=0;i<a.size();i++)
    ttl += a[i];
  return ttl;
}

int sumOf(string* a) {

  int ttl = 0;
  for(int i=0;i<(*a).size();i++)
    ttl += (*a)[i];
  return ttl;
}

int main() {

  string x = {'H','e','l','l','o'};
  // int s = sumOf(x,s); This is the slowest
  // int s = sumOf(x); This is faster
  int s = sumOf(&x);
  
  cout << "s = " << s << endl;
  cout << "x = " << x << endl;
  return 0;
}
