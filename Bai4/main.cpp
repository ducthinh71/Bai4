#include <iostream>
using namespace std;

int main() {
    int d, m, y;

    cout << "Nhap ngay: ";
    cin >> d;
    cout << "Nhap thang: ";
    cin >> m;
    cout << "Nhap nam: ";
    cin >> y;

    int ngayTrongThang;

    if (m == 2)
        ngayTrongThang = 28;
    else if (m == 4 || m == 6 || m == 9 || m == 11)
        ngayTrongThang = 30;
    else
        ngayTrongThang = 31;

    d++;

    if (d > ngayTrongThang) {
        d = 1;
        m++;
    }

    if (m > 12) {
        m = 1;
        y++;
    }

    cout << "Ngay ke tiep: " << d << "/" << m << "/" << y;

    return 0;
}
