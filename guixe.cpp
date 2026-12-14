#include <iostream>
using namespace std;

int main() {
    double tong_so_tien;
    cin >> tong_so_tien;
    if (tong_so_tien > 500000) {
        cout << "Miễn Phí";
    } else {
        cout << "Nên Tiền ra đây";
    }
    return 0;
}