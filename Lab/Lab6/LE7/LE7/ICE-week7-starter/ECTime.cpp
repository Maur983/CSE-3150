#include "ECTime.h"


\\your code goes here 

int main()
{
  ECTime t1(0, 1, 30), t2(1, 2, 31);
  ECTime t3 = t1 + t2;
  int s, m, h;
  t3.GetTime(h, m, s);
  cout << "h: " << h << ", m: " << m << ", s: " << s << endl;
}
