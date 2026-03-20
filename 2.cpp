#include <iostream>
using namespace std;

class phanso {
public:
    int tu, mau;
    /*
    Hàm nhập phân số
    Input từ bàn phím, nhập vào giá trị cho 2 biến tu và mau
    */
    void nhap() {
        cin >> tu >> mau;
    }
    /*
    Hàm tính giá trị thập phân của phân số
    Lấy giá trị từ 2 biến tu và mau, tính toán và trả ra kết quả là giá trị thập phân của phân số
    */
    float giatri() {
        return (float)tu / mau;
    }
};

int main() {
    phanso a, b;
    cout << "Nhap phan so 1 (tu mau): ";
    a.nhap();
    cout << "Nhap phan so 2 (tu mau): ";
    b.nhap();
    if (a.giatri() > b.giatri())
        cout << "Phan so lon nhat: " << a.tu << "/" << a.mau;
    else
        cout << "Phan so lon nhat: " << b.tu << "/" << b.mau;
}
