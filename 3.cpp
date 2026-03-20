#include <iostream>
using namespace std;

class Phanso {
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
    Hàm tính tổng 2 phân số
    nhận vào giá trị tu và mau của 2 phân số, trả ra giá trị là a+b
    */
    Phanso cong(Phanso b) {
        Phanso kq;
        kq.tu = tu * b.mau + b.tu * mau;
        kq.mau = mau * b.mau;
        return kq;
    }
    /*
    Hàm tính hiệu 2 phân số
    nhận vào giá trị tu và mau của 2 phân số, trả ra giá trị là a-b
    */
    Phanso tru(Phanso b) {
        Phanso kq;
        kq.tu = tu * b.mau - b.tu * mau;
        kq.mau = mau * b.mau;
        return kq;
    }
    /*
    Hàm tính tích 2 phân số
    nhận vào giá trị tu và mau của 2 phân số, trả ra giá trị là a*b
    */
    Phanso nhan(Phanso b) {
        Phanso kq;
        kq.tu = tu * b.tu;
        kq.mau = mau * b.mau;
        return kq;
    }
    /*
    Hàm tính thương 2 phân số
    nhận vào giá trị tu và mau của 2 phân số, trả ra giá trị là a/b
    */
    Phanso chia(Phanso b) {
        Phanso kq;
        kq.tu = tu * b.mau;
        kq.mau = mau * b.tu;
        return kq;
    }
    /*
    Hàm xuất phân số
    in ra phân số sau khi tính toán
    */
    void xuat() {
        cout << tu << "/" << mau << endl;
    }
};

int main() {
    Phanso a, b;
    cout << "Nhap phan so a (tu mau): ";
    a.nhap();
    cout << "Nhap phan so b (tu mau): ";
    b.nhap();
    cout << "Tong: "; a.cong(b).xuat();
    cout << "Hieu: "; a.tru(b).xuat();
    cout << "Tich: "; a.nhan(b).xuat();
    cout << "Thuong: "; a.chia(b).xuat();
}
