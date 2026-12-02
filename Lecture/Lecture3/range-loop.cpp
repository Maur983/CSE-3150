#include <iostream>
#include <string>

int main() {
  
  using namespace std;
  string vals = {'H','e','l','l','o'};

  for(char v : vals) {
    cout << "v = " << v << endl;
  }
  ///for (int i =0; i<vals.length();i++){
    //cout << "v = " << vals[i] << endl;
  //}
  return 0;
}
