#include <iostream>
using namespace std;

class hocsinh {
private:
    string ten;
    float toan, van;

public:
    /*
    Hàm nhập thông tin học sinh
    nhập từ bàn phím vào các giá trị gán cho hàm ten, toan và van
    */
    void nhap() {
        cout << "Nhap ten: ";
        getline(cin, ten);
        cout << "Nhap diem toan: ";
        cin >> toan;
        cout << "Nhap diem van: ";
        cin >> van;
    }
    /*
    Hàm tính điểm trung bình
    nhận vào giá trị của toan và van và trả ra giá trị TB của 2 hàm đó
    */
    float diemTB() {
        return (toan + van) / 2;
    }
    /*
    Hàm xuất thông tin học sinh
    in ra thông tin gồm tên và điểm trung bình của học sinh
    */
    void xuat() {
        cout << "Ten: " << ten << endl;
        cout << "Diem TB: " << diemTB() << endl;
    }
};

int main() {
    hocsinh hs;
    hs.nhap();
    hs.xuat();
}
