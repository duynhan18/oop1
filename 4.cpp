#include <iostream>
using namespace std;

class Date {
public:
    int d, m, y;

    /*
    Hàm nhập ngày tháng năm
    nhập từ bàn phím vào các giá trị cho d, m, y
    */
    void nhap() {
        cin >> d >> m >> y;
    }

    /*
    Hàm trả về số ngày trong tháng
    kiểm tra và trả ra số ngày tối đa trong tháng được nhập vào
    */
    int songaytrongthang() {
        if (m == 2) { //kiểm tra năm nhuận khi tháng nhập vào = 2
            if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
                return 29;
            return 28;
        }
        if (m == 4 || m == 6 || m == 9 || m == 11)
            return 30;
        return 31;
    }

    /*
    Hàm tính ngày kế tiếp
    nhận vào giá trị của hàm d là ngày được nhập vào, tính toán ngày tiếp theo dựa vào số ngày tối đa trong tháng đã tính ở hàm trước
    */
    void ngayketiep() {
        d++;
        if (d > songaytrongthang()) {
            d = 1;
            m++;
            if (m > 12) {
                m = 1;
                y++;
            }
        }
    }

    /*
    Hàm xuất ngày
    in ra kết quả là số ngày tiếp theo
    */
    void xuat() {
        cout << d << "/" << m << "/" << y << endl;
    }
};

int main() {
    Date date;
    cout << "Nhap ngay (ngay thang nam): ";
    date.nhap();
    date.ngayketiep();
    cout << "Ngay ke tiep: ";
    date.xuat();
}
