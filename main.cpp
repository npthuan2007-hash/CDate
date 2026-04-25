#include "CDate.h"
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    cout << "PHIEU GHI NHAN TIEN GUI NGAN HANG";
    cout << endl;
    CDate dateNow, dateNext;
    cout << "Nhap ngay gui tien: ";
    cout << endl;
    cin >> dateNow;
    cout << "Nhap ngay rut tien:";
    cout << endl;
    cin >> dateNext;
    cout << "Nhap so tien can gui (VND)";
    cout << endl;
    double tienGui;
    cin >> tienGui;
    cout << "Lai suat gui ngan hang la 7%/nam!";
    cout << endl;
    double laiSuat = 0.07;
    cout << fixed << setprecision(2) << "Tong tien gui va lai sau " << (dateNext - dateNow)/365 << " nam " << ((dateNext - dateNow)%365) / 30 << " thang " << ((((dateNext - dateNow)%365) % 30)) % 30 << " ngay" << " la: " << dateNow.tinhLaiSuat(tienGui, laiSuat, dateNext - dateNow) << " VND";
    cout << endl;
    
}
