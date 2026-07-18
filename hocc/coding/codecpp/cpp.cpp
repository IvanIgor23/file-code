#include <iostream>
#include <string>
#include <vector> 
using namespace std;
#if 0
struct NgaySinh {
    int ngay , thang, nam;};
enum XepLoai {
    XUAT_SAC, GIOI, KHA, TRUNG_BINH, YEU};
class SinhVien {
private:
    string maSV;
    string hoTen;
    NgaySinh ngSinh;
    int soMonHoc;
    float* diemMonHoc; 
public:
    SinhVien(string maSV, string hoTen, NgaySinh ngSinh, int soMonHoc = 3);
    ~SinhVien(); 
    void nhapDiem();
    float tinhDiemTrungBinh();
    XepLoai getXepLoai();
    void xuatThongTin();};
SinhVien::SinhVien(string maSV, string hoTen, NgaySinh ngSinh, int soMonHoc) {
    this->maSV = maSV;
    this->hoTen = hoTen;
    this->ngSinh = ngSinh;
    this->soMonHoc = soMonHoc;
    this->diemMonHoc = new float[this->soMonHoc];
}
SinhVien::~SinhVien() {
    delete[] diemMonHoc;
    cout << "\n[He thong] Da giai phong bo nho cua sinh vien: " << this->hoTen << endl;
}
void SinhVien::nhapDiem() {
    cout << "--- Nhap diem cho sinh vien " << hoTen << " ---" << endl;
    for (int i = 0; i < soMonHoc; i++) {
        cout << "Nhap diem mon thu " << i + 1 << ": ";
        cin >> diemMonHoc[i];
    }
}
float SinhVien::tinhDiemTrungBinh() {
    float tong = 0;
    for (int i = 0; i < soMonHoc; i++) {
        tong += diemMonHoc[i];
    }
    return tong / soMonHoc;
}
XepLoai SinhVien::getXepLoai() {
    float dtb = tinhDiemTrungBinh(); // Gọi hàm khác trong cùng một class rất dễ dàng
    if (dtb >= 9.0) return XUAT_SAC;
    if (dtb >= 8.0) return GIOI;
    if (dtb >= 6.5) return KHA;
    if (dtb >= 5.0) return TRUNG_BINH;
    return YEU;
}
void SinhVien::xuatThongTin() {
    cout << "\n=== THONG TIN SINH VIEN ===" << endl;
    cout << "Ma SV: " << maSV << endl;
    cout << "Ho Ten: " << hoTen << endl;
    cout << "Ngay sinh: " << ngSinh.ngay << "/" << ngSinh.thang << "/" << ngSinh.nam << endl;
    float dtb = tinhDiemTrungBinh();
    cout << "Diem trung binh (" << soMonHoc << " mon): " << dtb << endl;
    cout << "Xep loai: ";
    switch (getXepLoai()) {
        case XUAT_SAC: cout << "Xuat sac" << endl; break;
        case GIOI: cout << "Gioi" << endl; break;
        case KHA: cout << "Kha" << endl; break;
        case TRUNG_BINH: cout << "Trung binh" << endl; break;
        case YEU: cout << "Yeu" << endl; break;
    }
    cout << "===========================" << endl;
}
#endif
class sinhvien{
    private:
    char* hoten ;
    float diem[100], dtb;
    int somon;
    public:
    sinhvien(){
        hoten =new char[50];
        dtb =0;
        somon =0;
    }
    ~sinhvien(){
        delete[] hoten ;
    }
   void nhap(){
        cout << "nhap ho ten ";
        cin.ignore();
        cin.getline(hoten,50);
        cout << "nhap so mon hoc ";
        cin >> somon;
        cout << "nhap diem cac mon hoc ";
        for(int i = 0 ; i < somon ; i++){
            cin >> diem[i];
        }
    }
    void tinhdtb(){
        float tong = 0;
        for(int i = 0 ; i < somon ; i++){
            tong += diem[i];
        }
        dtb = tong/somon;
    }
    void xuat(){
        cout << "ho ten " << hoten << "\n";
        cout << "diem trung binh " << dtb << "\n";
    }
};
int main(){
    sinhvien a;
    a.nhap();
    a.tinhdtb();
    a.xuat();
}