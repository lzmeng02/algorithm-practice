// https://www.lanqiao.cn/problems/19730/learning/

#include <bits/stdc++.h>
using namespace std;
vector<int> daysInMonth = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

bool isLeapYear(int y) {
    return y % 4 == 0 && y % 100 != 0 || y % 400 == 0;
}

long long dateToTimestamp(int y, int m, int d, int h, int mm, int s) {
    int secondInDay = 24 * 60 * 60;
    long long res = 0;
    

    for (int year = 1970; year < y; year++) {
        res += (365 + isLeapYear(year)) * secondInDay;
    }

    int days = 0;
    for (int month = 1; month < m; month++) {
        days += daysInMonth[month] + (month == 2 && isLeapYear(y));
    }
    days += d - 1;
    res += days * secondInDay;
    res += h * 60 * 60;
    res += mm * 60;
    res += s;

    return res;
}

void timestampToDate(long long timestamp) {
    int secondInDay = 24 * 60 * 60;
    int day = timestamp / secondInDay;
    int sec = timestamp % 60;
    int mm = timestamp % 3600 / 60;
    int hr = timestamp % (24 * 60 * 60) / 3600;
    int month = 1;
    
    int year = 1970;
    for (;; year++) {
        int dayInYear = 365 + isLeapYear(year);
        if (day >= dayInYear) {
            day -= dayInYear;
        } else {
            break;
        }
    }

    for (month = 1; month <= 12; month++) {
        int dim = daysInMonth[month] + (month == 2 && isLeapYear(year));
        if (day >= dim) {
            day -= dim;
        } else {
            break;
        }
    }

    printf("%04d-%02d-%02d %02d:%02d:%02d\n", year, month, day + 1, hr, mm, sec);
    return;
}

int main() {
    int T;
    cin >> T;
    while (T--) {
        int y, m, d, h, mm, s, x;
        scanf("%d-%d-%d %d:%d:%d %d", &y, &m, &d, &h, &mm, &s, &x);

        x *= 60;
        long long sec = dateToTimestamp(y, m, d, h, mm, s);
        sec = sec / x * x;
        timestampToDate(sec);
    }
    return 0;
}