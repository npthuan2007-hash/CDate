#ifndef CDATE_H
#define CDATE_H
#include <iostream>

class CDate {
private:   
    int day;
    int month;
    int year;
public:
    CDate();
    friend std::istream& operator >> (std::istream& in, CDate &date);
    friend std::ostream& operator << (std:: ostream& out, const CDate &date);

    bool kiemTraNamNhuan();
    CDate& nextDay();
    CDate& previousDay();
    int daysInMonth();
    CDate operator + (int days);
    CDate operator - (int days);
    int operator - (const CDate &other);

    CDate& operator ++ ();
    CDate& operator --();

    double tinhLaiSuat(double tienGui, double laiSuat, int soNgayGui);
    
    
};

#endif