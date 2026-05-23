// https://www.lanqiao.cn/problems/19732/learning/

#include <bits/stdc++.h>
using namespace std;
int main()
{
  int dx = 15;
  int dy = 17;
  int width = 233333 * 2;
  int length = 343720 * 2;
  for (int i = 1; ; i++) {
    if (i * dx % length == 0 && i * dy % width == 0) {
      cout << fixed;
      cout.precision(2);
      cout << hypot(dx * i, dy * i);
      break;
    }
  }
  return 0;
}