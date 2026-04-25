#include "CDate.h"
#include <iostream>
#include <math.h>

using namespace std;

CDate::CDate() {
    day = 1;
    month = 1;
    year = 2000;
}
 istream& operator >> (istream& in, CDate &date) {
    cout << "Nhap ngay thang nam (dd/mm/yy): ";
    in >> date.day >> date.month >> date.year;
    return in;
}
ostream& operator << (ostream& out,const CDate& date) {
    cout << date.day << "/" << date.month << "/" << date.year << " ";
    return out;
}
bool CDate::kiemTraNamNhuan() {
    if((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
        return true;
    }
    return false;
}
int CDate::daysInMonth() {
    int a[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    if(month == 2 && kiemTraNamNhuan()) {
        return 29;
    }
    return a[month - 1];
}
CDate& CDate:: nextDay() {
    day++;
    if(day > daysInMonth()) {
        day = 1;
        month++;
        if(month > 12) {
            year++;
            month = 1;
        }
    }
    return *this;
}
CDate& CDate:: previousDay() {
    day --;
    if(day < 1) {
        month--;
        if(month < 1) {
            year--;
            month = 12;
        }
        day = daysInMonth();
    }
    return *this;
}
CDate CDate:: operator - (int days) {
    for (int i = 0; i < days; i++) {
        previousDay();
    }
    return *this;

}
CDate CDate:: operator + (int days) {
    for (int i = 0; i < days; i++) {
        nextDay();
    }
    return *this;
}
CDate& CDate:: operator ++ () {
    nextDay();
    return *this;
}
CDate& CDate:: operator --() {
    previousDay();
    return *this;
}
int CDate:: operator - (const CDate &other) {
    CDate temp = other;
    int count = 0;
    while (temp.day != day || temp.month != month || temp.year != year) {
        temp.nextDay();
        count++;
    }
    return count;
}
double CDate::tinhLaiSuat(double tienGui, double laiSuat, int soNgayGui) {
    double laiSuatNgay = laiSuat/365.0;

    return tienGui* pow(1.0 + laiSuatNgay, soNgayGui);
}