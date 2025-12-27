#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    string ma_san_pham;
    string ten_san_pham;
    string mo_ta;
    double gia_ban;
    int so_luong_ton_kho;

public:
    Product(string msp = "", string tsp = "", string mt = "", double gb = 0.0, int sltk = 0) {
        ma_san_pham = msp;
        set_ten_san_pham(tsp);
        mo_ta = mt;
        set_gia_ban(gb);
        set_so_luong_ton_kho(sltk);
    }

    void set_ten_san_pham(string tsp) {
        if (tsp.empty()) {
            cout << "Ten san pham khong duoc de trong.\n";
            ten_san_pham = "Chua dat ten";
        } else {
            ten_san_pham = tsp;
        }
    }

    void set_gia_ban(double gb) {
        if (gb <= 0) {
            cout << "Gia ban phai lon hon 0.\n";
            gia_ban = 1;
        } else {
            gia_ban = gb;
        }
    }

    void set_so_luong_ton_kho(int sltk) {
        if (sltk < 0) {
            cout << "So luong ton kho khong duoc am.\n";
            so_luong_ton_kho = 0;
        } else {
            so_luong_ton_kho = sltk;
        }
    }

    void hien_thi_thong_tin() {
        cout << "\n=== Thong tin san pham ===\n";
        cout << "Ma san pham: " << ma_san_pham << endl;
        cout << "Ten san pham: " << ten_san_pham << endl;
        cout << "Mo ta: " << mo_ta << endl;
        cout << "Gia ban: " << gia_ban << endl;
        cout << "So luong ton kho: " << so_luong_ton_kho << endl;
    }
};

int main() {
    Product product("P001", "But bi Thien Long", "But bi mau xanh, viet muot", 5000, 100);
    product.hien_thi_thong_tin();
    return 0;
}

