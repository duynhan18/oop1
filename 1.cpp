#include <iostream>
using namespace std;

/*
Hàm tìm ước chung lớn nhất của hai số nguyên
Input: int a, int b
Output: UCLN của a và b
*/
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

class phanso {
private:
    int tu, mau;
public:
    /*
    Hàm nhập tử số và mẫu số
    Input từ bàn phím, gán giá trị cho 2 hàm tu và mau
    */
    void nhap() {
        cout << "Nhap tu: ";
        cin >> tu;
        cout << "Nhap mau: ";
        cin >> mau;
    }

    /*
    Hàm rút gọn phân số về dạng tối giản
    thay đổi trực tiếp giá trị của 2 biến tu và mau
    */
    void rutgon() {
        int ucln = gcd(abs(tu), abs(mau));
        tu /= ucln;
        mau /= ucln;
    }

    /*
    Hàm xuất phân số
    In ra màn hình phân số là yêu cầu của bài
    */
    void xuat() {
        cout << tu << "/" << mau << endl;
    }
};

int main() {
    phanso ps;
    ps.nhap();
    ps.rutgon();

    cout << "Phan so sau khi rut gon: ";
    ps.xuat();
}
