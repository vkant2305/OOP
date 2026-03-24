#include <iostream>
#include <string>
using namespace std;
struct Student { //khai báo cấu trúc sinh viên
    string hoTen;
    float toan;
    float van;
    float diemTB;
};
int main() {
    Student s;
    cout << "Ho ten: ";
    getline(cin, s.hoTen); // nhập họ tên Sinh Viên
    cout << "Diem Toan: ";
    cin >> s.toan; // nhập điểm Toán
    cout << "Diem Van: ";
    cin >> s.van; // Nhập điểm Văn
    s.diemTB = (s.toan + s.van) / 2; // Tính điểm trung bình
    cout << endl;
    cout << "Thong tin hoc sinh:" << endl;
    cout << "Ho ten: " << s.hoTen << endl; // Xuất ra họ tên
    cout << "Diem Toan: " << s.toan << endl; // Xuất ra điểm Toán
    cout << "Diem Van: " << s.van << endl; // Xuất ra điểm Văn
    cout << "Diem trung binh: " << s.diemTB << endl; // Xuất ra điểm trung bình
    return 0;
}
