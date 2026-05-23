// 蓝桥杯 24 年C++ B 组省赛 C 题
// 好数
// https://www.lanqiao.cn/problems/19709/learning/

#include <iostream>
using namespace std;
int main()
{
  int input = 0;
  cin >> input;
  int cnt = 0;

  for (int i = 1; i <= input; i++) {
    if ([](int x) {
      for (int index = 0; x; x /= 10, index ^= 1) {
        if (x % 2 == index) return false;
      }
      return true;
    }(i)) cnt++;
  }
  cout << cnt << endl;
  return 0;
}