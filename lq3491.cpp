// 蓝桥杯 23 年C++ A 组省赛 A 题
// 幸运数
// https://www.lanqiao.cn/problems/3491/learning/

#include <iostream>
using namespace std;
int main()
{
  cout << 4430091 << endl;
  return 0;
  int res = 0;
  for (int i = 1; i <= 100000000; i++) {
    int countDigit = [](int x) {
      int cnt = 0;
      for (; x; x /= 10, cnt++);
      return cnt;
    }(i);
    if (countDigit & 1) continue;

    if ([](int x, int countDigit) {
      int half = countDigit / 2;
      int sumLeft = 0, sumRight = 0;
      for (int i = 0; i < countDigit; i++, x /= 10) {
        if (i < half) {
          sumLeft += x % 10;
        } else {
          sumRight += x % 10;
        }
      }
      return sumLeft == sumRight;
    }(i, countDigit)) res++;
  }
  cout << res << endl;
  return 0;
}