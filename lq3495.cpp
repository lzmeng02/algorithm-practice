#include <iostream>
using namespace std;
int main()
{
  int res = 1;

  int dayInMonth[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  
  auto isLeapYear = [](int year) {
    return year % 4 == 0 && year % 100 != 0 || year % 400 == 0;
  };

  for (int year = 2000; year < 2000000; year++) {
    for (int month = 1; month <= 12; month++) {
      int days = dayInMonth[month];
      if (month == 2 && isLeapYear(year)) {
        days += 1;
      }
      for (int day = 1; day <= days; day++) {
        if (year % month == 0 && year % day == 0) {
          res++;
        }
      }
    }
  }
  cout << res << endl;
  return 0;
}