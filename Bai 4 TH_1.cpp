#include <iostream>
using namespace std;

struct Date { // Cấu trúc ngày tháng năm
    int day, month, year;
};
bool isNamNhuan (int y) { // Kiểm tra năm nhuận
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}
int NgayTrongThang(int m, int y) { // Số ngày trong tháng
    switch (m) {
        case 4: case 6: case 9: case 11: // Tháng 4, 6, 9, 11 có 30 ngày
            return 30;
        case 2:
            return isNamNhuan(y) ? 29 : 28; // Tháng 2 năm nhuận có 29 ngày, năm không nhuận có 28 ngày
        default:
            return 31; // Các tháng khác có 31 ngày
    }
}

int main() {
    Date d;
    cout << "Nhap ngay, thang, nam: "; // nhập vào ngày tháng tháng năm
    cin >> d.day >> d.month >> d.year;
    if (d.month < 1 || d.month > 12 || d.day < 1 || d.day > NgayTrongThang(d.month, d.year)) { // Kiểm tra ngày đó có hợp lệ không
        cout << "Ngay khong hop le!" << endl;
        return 0;
    }
    if (d.day < NgayTrongThang(d.month, d.year)) { // Trường hợp ngày chưa max trong tháng
        d.day++;
    } else { // Trường hợp ngày đã max
        d.day = 1;
        if (d.month == 12) { // trường hợp ngày max, năm max
            d.month = 1;
            d.year++;
        } else { //Trường hợp ngày max, tháng chưa đủ 12
            d.month++;
        }
    }

    cout << "Ngay ke tiep la: " << d.day << "/" << d.month << "/" << d.year << endl;

    return 0;
}
