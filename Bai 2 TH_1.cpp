#include <iostream>
using namespace std;
struct PhanSo //Khai báo cấu trúc phân số
{
    int TuSo, MauSo;
};
int UCLN(int a, int b) // hàm tìm ước chung lớn nhất
{
    if (a < 0) a = -a;
    if (b < 0) b = -b;

    if (a == 0 || b == 0)
        return a + b;

    while (a != b) // tìm ước chung lớn nhất
        {
        if (a > b) a -= b;
        else b -= a;
    }
    return a;
}
void RutGon (PhanSo &ps ) { // Hàm rút gọn phân số
     if (ps.MauSo < 0) {
        ps.TuSo = -ps.TuSo;
        ps.MauSo = -ps.MauSo;
    }
    int u = UCLN(ps.TuSo, ps.MauSo);
    //Rút gon tử và mẫu
    ps.TuSo /= u;
    ps.MauSo /= u;
}
void InPhanSo(PhanSo ps) { // Hàm in phân số
    cout << "Phan so can tim la: ";
    if (ps.MauSo == 1) cout << ps.TuSo; // Trường hợp mẫu = 1
    else if (ps.TuSo == 0) cout << 0; // Trường hợp tử = 0
    else cout << ps.TuSo << "/" << ps.MauSo; // Trường hợp khác
}
int main() {
    PhanSo a, b;
    // Nhập phân số

    cout << "Nhap phan so A: " << endl;
    cout << "Nhap tu so: ";
    cin >> a.TuSo;
    cout << endl;
    cout << "Nhap mau so: ";
    cin >> a.MauSo;
    cout << endl;
    cout << "Nhap phan so B: " << endl;
    cout << "Nhap tu so: ";
    cin >> b.TuSo;
    cout << endl;
    cout << "Nhap mau so: ";
    cin >> b.MauSo;
    //rút gọn phân số
    RutGon(a);
    RutGon(b);
    if (a.MauSo == 0 || b.MauSo == 0) { // Kiểm tra mẫu khác 0
        cout << "ERROR!";
        return 1;
    }
   if (a.TuSo * b.MauSo < b.TuSo * a.MauSo) { // So sánh 2 phân số
        InPhanSo(b);
    } else {
        InPhanSo(a);
    }
}
