#include "ECPointerString.h"
#include <iostream>
#include <string>
using namespace std;

int main()
{
  string str1 = "abc";
  ECStringPtr sp(str1);
  // get duplicate
  //ECStringPtr strDup = std::move( sp.Duplicate() );
  ECStringPtr strDup = sp.Duplicate();
  cout << "duplicate: " << strDup.GetString() << endl;

  return 0;
}

