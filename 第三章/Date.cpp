#include "Date.h"
#include <iostream>

Date::Date(int y, int m, int d)
    : year(1900), month(1), day(1) {
    if (!isValid(y, m, d)) {
        std::cout << "[Date] 非法日期，重置为 1900-01-01。" << std::endl;
        return;
    }
    year = y;
    month = m;
    day = d;
}

void Date::Init(int y, int m, int d) {
    if (!isValid(y, m, d)) {
        std::cout << "[Date] 非法日期，保持原值。" << std::endl;
        return;
    }
    year = y;
    month = m;
    day = d;
}

int Date::getYear() const { return year; }
int Date::getMonth() const { return month; }
int Date::getDay() const { return day; }

void Date::setYear(int y) {
    if (isValid(y, month, day)) {
        year = y;
    } else {
        std::cout << "[Date] 非法年份，忽略本次写入。" << std::endl;
    }
}

void Date::setMonth(int m) {
    if (isValid(year, m, day)) {
        month = m;
    } else {
        std::cout << "[Date] 非法月份，忽略本次写入。" << std::endl;
    }
}

void Date::setDay(int d) {
    if (isValid(year, month, d)) {
        day = d;
    } else {
        std::cout << "[Date] 非法日期，忽略本次写入。" << std::endl;
    }
}

void Date::display() const {
    std::cout << "Date: " << year << "-"
              << (month < 10 ? "0" : "") << month << "-"
              << (day < 10 ? "0" : "") << day << std::endl;
}

int Date::calWeekday() const {
    int y = year;
    int m = month;
    int d = day;
    if (m == 1 || m == 2) {
        m += 12;
        --y;
    }
    return (d + 2 * m + 3 * (m + 1) / 5 + y +
            y / 4 - y / 100 + y / 400 + 1) % 7;
}

bool Date::isLeapYear() const {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

int Date::daysInMonth(int y, int m) const {
    static const int days[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if (m == 2) {
        bool leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
        return leap ? 29 : 28;
    }
    return days[m];
}

void Date::nextDay() {
    if (day < daysInMonth(year, month)) {
        ++day;
    } else if (month < 12) {
        day = 1;
        ++month;
    } else {
        day = 1;
        month = 1;
        ++year;
    }
}

bool Date::isValid(int y, int m, int d) const {
    if (y <= 0 || m < 1 || m > 12 || d < 1) {
        return false;
    }
    return d <= daysInMonth(y, m);
}

void Date::resetToDefault() {
    year = 1900;
    month = 1;
    day = 1;
}
