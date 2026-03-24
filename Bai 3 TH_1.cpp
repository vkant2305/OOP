#include <iostream>
using namespace std;

struct PhanSo { // Khai báo cấu trúc phân số
    int TuSo, MauSo;
};

// Hàm tìm ước chung lớn nhất
int UCLN(int a, int b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    if (a == 0 || b == 0) return a + b;
    while (a != b) {
        if (a > b) a -= b;
        else b -= a;
    }
    return a;
}

//Hàm rút gọn phân số
void RutGon(PhanSo &ps) {
    if (ps.MauSo < 0) {
        ps.TuSo = -ps.TuSo;
        ps.MauSo = -ps.MauSo;
    }
    int u = UCLN(ps.TuSo, ps.MauSo);
    ps.TuSo /= u;
    ps.MauSo /= u;
}

// Hàm in phân số
void InPhanSo(PhanSo ps) {
    RutGon(ps);
    if (ps.MauSo == 1) cout << ps.TuSo;
    else if (ps.TuSo == 0) cout << 0;
    else cout << ps.TuSo << "/" << ps.MauSo;
}

//Hàm tính tổng
PhanSo TinhTong(PhanSo a, PhanSo b) {
    PhanSo Sum;
    Sum.TuSo = a.TuSo * b.MauSo + b.TuSo * a.MauSo; //Quy đồng mẫu số rồi cộng 2 phân số
    Sum.MauSo = a.MauSo * b.MauSo; // Quy đồng mẫu số
    return Sum;
}

//Hàm tính hiệu
PhanSo TinhHieu(PhanSo a, PhanSo b) {
    PhanSo Diff;
    Diff.TuSo = a.TuSo * b.MauSo - b.TuSo * a.MauSo; //Quy đồng mẫu số rồi trừ 2 phân số
    Diff.MauSo = a.MauSo * b.MauSo; // Quy đồng mẫu số
    return Diff;
}

//Hàm tính tích
PhanSo TinhTich(PhanSo a, PhanSo b) {
    PhanSo Pro;
    Pro.TuSo = a.TuSo * b.TuSo; // Tử số nhân tử số
    Pro.MauSo = a.MauSo * b.MauSo; // Mẫu số nhân mẫu số
    return Pro;
}

//Hàm tính thương
PhanSo TinhThuong(PhanSo a, PhanSo b) {
    PhanSo Quo;
    Quo.TuSo = a.TuSo * b.MauSo; //Tử số a nhân mẫu số b
    Quo.MauSo = a.MauSo * b.TuSo; // Tử số b nhân mẫu số a
    return Quo;
}

int main() {
    PhanSo a, b;

    // Nhập phân số A
    cout << "Nhap phan so A: " << endl;
    cout << "Nhap tu so: "; cin >> a.TuSo;
    cout << "Nhap mau so: "; cin >> a.MauSo;

    // Nhập phân số B
    cout << "Nhap phan so B: " << endl;
    cout << "Nhap tu so: "; cin >> b.TuSo;
    cout << "Nhap mau so: "; cin >> b.MauSo;

    // Kiểm tra mẫu số khác 0
    if (a.MauSo == 0 || b.MauSo == 0) {
        cout << "ERROR: Mau so phai khac 0!";
        return 1;
    }

    // Tổng
    cout << "Tong: ";
    InPhanSo(TinhTong(a, b));
    cout << endl;

    // Hiệu
    cout << "Hieu: ";
    InPhanSo(TinhHieu(a, b));
    cout << endl;

    // Tích
    cout << "Tich: ";
    InPhanSo(TinhTich(a, b));
    cout << endl;

    // Thương
    if (b.TuSo == 0) {
        cout << "Thuong: Khong the chia cho 0 (Phan so B bang 0)"; // Xét trường hợp phân số b = 0
    } else {
        cout << "Thuong: ";
        InPhanSo(TinhThuong(a, b));
    }
    cout << endl;

    return 0;
}
