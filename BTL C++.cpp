#include <iostream>
#include <vector>
using namespace std;

/* ===== LOP CHA ===== */
class Manager {
public:
    virtual void show() = 0;
    virtual void add() = 0;
    virtual void del() = 0;
    virtual void update() = 0;
};

/* ===== LOP HOC ===== */
class Lop {
public:
    string ma, ten, nganh, loai;
};

/* ===== QUAN LY LOP ===== */
class QuanLyLop : public Manager {
    vector<Lop> ds;
public:
    void show() {
        cout << "\nDANH SACH LOP HOC\n";
        for (int i = 0; i < ds.size(); i++) {
            Lop l = ds[i];
            cout << l.ma << " | " << l.ten << " | "
                 << l.nganh << " | " << l.loai << endl;
        }
    }

    void add() {
        Lop l;
        cout << "Nhap ma lop: ";
        cin >> l.ma;
        cin.ignore(1000, '\n');

        cout << "Nhap ten lop: ";
        getline(cin, l.ten);

        cout << "Nhap chuyen nganh: ";
        getline(cin, l.nganh);

        cout << "Nhap phan loai (CNTT / Ngoai ngu): ";
        getline(cin, l.loai);

        ds.push_back(l);
    }

    void del() {
        string ma;
        cout << "Nhap ma lop can xoa: ";
        cin >> ma;

        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                ds.erase(ds.begin() + i);
                cout << "Da xoa lop!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }

    void update() {
        string ma;
        cout << "Nhap ma lop can sua: ";
        cin >> ma;
        cin.ignore(1000, '\n');

        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                cout << "Nhap ten lop moi: ";
                getline(cin, ds[i].ten);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay lop!\n";
    }
};

/* ===== SINH VIEN ===== */
class SinhVien {
public:
    string ma, ten, ngaysinh, email, sdt;
};

/* ===== QUAN LY SINH VIEN ===== */
class QuanLySV : public Manager {
    vector<SinhVien> ds;
public:
    void show() {
        cout << "\nDANH SACH SINH VIEN\n";
        for (int i = 0; i < ds.size(); i++) {
            SinhVien s = ds[i];
            cout << s.ma << " | " << s.ten << " | "
                 << s.ngaysinh << " | " << s.email << " | "
                 << s.sdt << endl;
        }
    }

    void add() {
        SinhVien s;
        cout << "Nhap ma SV: ";
        cin >> s.ma;
        cin.ignore(1000, '\n');

        cout << "Nhap ten SV: ";
        getline(cin, s.ten);

        cout << "Nhap ngay sinh: ";
        getline(cin, s.ngaysinh);

        cout << "Nhap email: ";
        getline(cin, s.email);

        cout << "Nhap so dien thoai: ";
        getline(cin, s.sdt);

        ds.push_back(s);
    }

    void del() {
        string ma;
        cout << "Nhap ma SV can xoa: ";
        cin >> ma;

        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                ds.erase(ds.begin() + i);
                cout << "Da xoa sinh vien!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }

    void update() {
        string ma;
        cout << "Nhap ma SV can sua: ";
        cin >> ma;
        cin.ignore(1000, '\n');

        for (int i = 0; i < ds.size(); i++) {
            if (ds[i].ma == ma) {
                cout << "Nhap ten SV moi: ";
                getline(cin, ds[i].ten);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay sinh vien!\n";
    }
};

/* ===== MENU CON ===== */
void menu(Manager *m) {
    int chon;
    do {
        cout << "\n1. Hien thi\n2. Them moi\n3. Xoa\n4. Cap nhat\n0. Quay lai\nChon: ";
        cin >> chon;

        if (chon == 1) m->show();
        else if (chon == 2) m->add();
        else if (chon == 3) m->del();
        else if (chon == 4) m->update();

    } while (chon != 0);
}

/* ===== MAIN ===== */
int main() {
    QuanLyLop qlLop;
    QuanLySV qlSV;
    int chon;

    do {
        cout << "\n===== RIKKEI EDU =====\n";
        cout << "1. Quan ly lop hoc\n";
        cout << "2. Quan ly sinh vien\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> chon;

        if (chon == 1) menu(&qlLop);
        else if (chon == 2) menu(&qlSV);

    } while (chon != 0);

    return 0;
}
