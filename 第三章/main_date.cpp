#include "Date.h"
#include <iostream>

static const char* weekdayName(int w) {
    static const char* names[] = {
        "星期日", "星期一", "星期二", "星期三",
        "星期四", "星期五", "星期六"
    };
    return names[w];
}

int main() {
    Date d1(2026, 11, 24);
    d1.display();
    std::cout << "Weekday: " << weekdayName(d1.calWeekday()) << std::endl;

    Date d2;
    d2.Init(2026, 1, 1);
    d2.display();
    std::cout << "Weekday: " << weekdayName(d2.calWeekday()) << std::endl;

    std::cout << "2026 leap year? " << (d1.isLeapYear() ? "Yes" : "No") << std::endl;
    std::cout << "2028 leap year? " << (Date(2028, 1, 1).isLeapYear() ? "Yes" : "No") << std::endl;

    Date d3(2024, 2, 29);
    d3.nextDay();
    d3.display();
    d3.setMonth(13);
    d3.setDay(32);

    return 0;
}
