#include<iostream>
#include<cstring>
using namespace std ;
// thuc hành mảng cha 
#if 0
class khoimach{
    protected:
    char * tenkhoi;
    public:
    khoimach(){
        tenkhoi = new char [50];
        cin.getline(tenkhoi,50);
        cin.ignore();
    }
    virtual void  chaymophong(){
        cout << "Dang chay mo phong khoi mach: " << tenkhoi;
    }
    virtual ~khoimach(){
        delete [] tenkhoi;
        tenkhoi = nullptr;    
        cout << "da huy con tro";
    }

};
class khoifrontend:public khoimach{ 
    private:
    char* loaiconglogic;
    public:
    khoifrontend():khoimach(){
        loaiconglogic = new char [50];
        cin.getline(loaiconglogic, 50);
        cin.ignore();

    }
    void chaymophong(){
        cout << "Mo phong Frontend" << tenkhoi <<"voi cong logic:" << loaiconglogic;
    }
    ~khoifrontend(){
        cout << " huy "<< loaiconglogic<<"Da xoa loai cong logic...";
        delete [] loaiconglogic;
        loaiconglogic = nullptr;
    }
};
class khoibackend:public khoimach{
    private:
    char* lopkimloai;
    public:
    khoibackend(){
        lopkimloai = new char [50];
        cin.getline(lopkimloai , 50);
        cin.ignore();
    }
    void chaymophong(){
        cout << "mo phong backend " << tenkhoi << "dang dinh tren lop :" << lopkimloai;

    }
    ~khoibackend(){ 
        cout << "[Huy KhoiBackend] Da xoa lop kim loai...";
        delete [] lopkimloai;
        lopkimloai =nullptr;
    }
};
int main() {
    cout << "=== B1. KHOI TAO MANG CON TRO CHA ===\n";
    khoimach* heThong[2];
    cout << "\n=== B2 & B3. CAP PHAT DONG OBJECT CON ===\n";
    cout << "Nhap thong tin cho Khoi Frontend (Ten Khoi, Loai Cong Logic):\n";
    heThong[0] = new khoifrontend(); 
    cout << "\nNhap thong tin cho Khoi Backend (Ten Khoi, Lop Kim Loai):\n";
    heThong[1] = new khoibackend();
    cout << "\n=== B4. TEST TINH DA HINH (POLYMORPHISM) ===\n";
    for (int i = 0; i < 2; i++) {
        heThong[i]->chaymophong(); 
        cout << "\n";
    }

    cout << "\n=== B5. TEST HAM HUY AO (VIRTUAL DESTRUCTOR) ===\n";
    for (int i = 0; i < 2; i++) {
        delete heThong[i]; 
        cout << "\n----------------------\n";
    }

    return 0;
}
#endif
//thực hành oop bài 1 
#if 0
class sinhvien{
    private: 
    char * msv;
    char * hoten ;
    float dtb;
    public:
    sinhvien():msv(nullptr), hoten(nullptr),dtb(0){}
    sinhvien(const char* m, const char* HT, float d)
{
    msv = new char[strlen(m)+1];
    strcpy(msv, m);

    hoten = new char[strlen(HT)+1];
    strcpy(hoten, HT);

    dtb = d;
}
    ~sinhvien(){
        delete [] msv;
        msv = nullptr;
        delete [] hoten;
        hoten = nullptr;
    }
    friend istream& operator >>(istream& in , sinhvien& a){
        char ID [100];
        char name [200];
        cout << "Nhap ma sinh vien: ";
        in.getline(ID , 100 );
        cout << "Nhap ho ten: ";
        in.getline(name,100);
        cout << " nhap diem tb ";
        in >> a.dtb;
        in.ignore();
        if (a.msv != nullptr) {delete[] a.msv;}
        if (a.hoten != nullptr) {delete[] a.hoten;}        
        a.msv = new char[strlen(ID)+1];
        strcpy(a.msv, ID);
        a.hoten = new char [strlen(name)+1];
        strcpy(a.hoten, name);
        return in ;
    }
    friend ostream& operator <<(ostream& os , const sinhvien& a ){
        os << a.msv;
        os << a.hoten;
        os << a.dtb;
        return os ;
    }
    bool operator <(const sinhvien & a ) const{
        return this->dtb< a.dtb;
    }
    bool operator ==(const sinhvien& a) const{
        if (this->msv == nullptr|| a.msv ==  nullptr){
            return false;
        }
        return strcmp(this->msv , a.msv)== 0;
    }
    friend void nhap(sinhvien [], int);
    friend void dtbcaonhat(sinhvien[], int );
};

void nhap(sinhvien a[], int n){
    for (int i = 0 ; i < n ; i++){
    cin >> a[i];
    }   
}
void dtbcaonhat(sinhvien a[], int n){
    int max =0 ;
    for(int i = 1 ; i < n ; i++){
        if(a[max] < a[i]){
            max = i;
        }}
        cout << a[max];
}
int main(){
    int n ; 
    cin >> n ;
    cin.ignore();
    sinhvien* a = new sinhvien [n];
    nhap(a , n );
    dtbcaonhat(a,n);
    delete [] a;
    a = nullptr;
}

#endif 
//thực hành oop bai 2

enum NV{ GD = 1, NV};
class cs {private: char * dia_chi ; int gia_mat_bang; static int so_cs;
public:
cs():dia_chi(nullptr),gia_mat_bang(0){so_cs++;}
~cs(){delete[] dia_chi;
dia_chi = nullptr;
so_cs--;}
};
class Giamdoc:public nhanvien{
    private: cs cosoquanly;
    public:
    Giamdoc():nhanvien(){};
};
class nhanvien{
protected: char* mnv ; char* hoten ;double lcb;
public:
nhanvien():mnv(nullptr),hoten(nullptr),lcb(0){}
virtual void nhap (){    
    cin.ignore();
    char ma[50];
    char ho[50];
    cout << "ma nhan vien ";
    cin.getline(ma, 50);
    cout << "nhap ho va ten";
    cin.getline(ho , 50);
    cout << " nhap luong co ban";
    cin >> this->lcb ;
    cin.ignore();
    if(this->mnv != nullptr){
        delete [] this->mnv;
        this->mnv = nullptr;
    }
    if(this->hoten != nullptr){
        delete [] this->hoten;
        this->hoten = nullptr;
    }
    this->mnv = new char [strlen(ma)+1];
    this->hoten = new char [strlen(ho)+1];
    strcpy(this->mnv,ma);
    strcpy(this->hoten, ho);
}
 virtual void xuat (){
    cout << " ma nhan vien ";
    cout << this->mnv;
    cout << " ho ten nhan vien ";
    cout << this->hoten;
    cout << "luong cua nhan vien ";
    cout << this->lcb;
}
virtual double tinhluong(){
    return lcb;
}
virtual ~nhanvien(){
    delete [] mnv;
    delete [] hoten;
    mnv =nullptr; hoten =nullptr;
}
};
// thừa kế 
class nhanvienvanphong:public nhanvien{
    private:
    int soNgaylamviec ;
    public:
    nhanvienvanphong():nhanvien(){
        soNgaylamviec=0;
    }
    void nhap(){
        nhanvien::nhap();
        cout << " nhap so ngay lam viec ";
        cin >> soNgaylamviec;
    }
    void xuat(){
        nhanvien::xuat();
        cout << "soNgaylamviec"<< soNgaylamviec;
        cout << "tong luong " << tinhluong() << endl;
    }
    double tinhluong(){
        return lcb + soNgaylamviec*200000;
    }
    virtual ~nhanvienvanphong() {}
};
class nhanviensanxuat:public nhanvien{
    private :
    int sosanpham;
    public:
    nhanviensanxuat():nhanvien(){
        sosanpham=0;
    }
    void nhap(){
        nhanvien::nhap();
        cout << " nhap so san pham";
        cin >> sosanpham;
    }
    void xuat(){
        nhanvien::xuat();
        cout << "so san pham :"<<sosanpham ;
        cout << "tong luong " << tinhluong() << endl;
    }
    double tinhluong(){
        return lcb + sosanpham*50000;
    }
    
};
void nhapdanhsach(nhanvien** &ds , int& n){
    cout << "so luong nhan vien ";
    cin >> n ;
    ds = new nhanvien*[n];
    for(int i = 0 ; i < n ; i++){
        int loai;
        cout << " 1 la nhan vien Van phong , 2 la nhan vien san xuat  ";
        cin >> loai ;
        if(loai == 1){
            ds[i] = new nhanvienvanphong(); 
        }
        else{
            ds[i] = new nhanviensanxuat();
        }
        ds[i]->nhap();
    }
}
void xuatdanhsach(nhanvien** ds , int n){
    for(int i = 0 ; i < n ; i++){
        ds[i]->xuat();
    }
}
void luongcaonhat(nhanvien** ds , int n){
    double luongmax = ds[0]->tinhluong();
    for(int i = 1 ; i < n ; i++){
        if(ds[i]->tinhluong()>luongmax){
            luongmax = ds[i]->tinhluong();
        }
        for(int i = 1 ; i < n ; i++){
        if(ds[i]->tinhluong()==luongmax){
        ds[i]->xuat();
        }

    }
}
}
void giaiphong(nhanvien ** ds , int n ){
    for (int i = 0; i < n; i++) {
        delete ds[i]; // Gọi hàm hủy ảo để dọn dẹp từng nhân viên
    }
    delete[] ds; // Dọn dẹp mảng con trỏ
    cout << "\n[He thong] Da giai phong bo nho an toan!" << endl;
}
int main(){
    nhanvien** ds = nullptr;
    int n = 0;
    nhapdanhsach(ds, n );
    xuatdanhsach(ds , n);
    luongcaonhat(ds , n ); 
    giaiphong(ds, n);
    
}

//thực hành oop bai 3
#if 0
class sach{
    protected: char * ms ; char * ten ;double gia ; static int tongsosach;
    public: 
    sach():ms(nullptr),ten(nullptr),gia(0){tongsosach++;}
    virtual ~sach(){ 
        delete [] ms;
        ms =nullptr;
        delete [] ten;
        ten =nullptr;
        --tongsosach;
    }
    virtual void nhap(){
        char m[50] ; char t [50];
        cin.getline(m , 50); cin.getline(t, 50);
        cin >> gia;
        cin.ignore();
        if(ms!= nullptr){
        delete []ms ;
        ms = nullptr;
        }
        if(ten!= nullptr){
        delete []ten ;
        ten = nullptr;
        }
        ms = new char [strlen(m)+1];
        ten = new char [strlen(t)+1];
        strcpy(ms , m ); strcpy(ten , t);
    }
    virtual void xuat(){
        cout << ms << endl << ten << endl << gia << endl ;
    }
    virtual double TG (){
        return gia ;
    }
};
class truyen:public sach{
private:

};
class SGK:public sach{
    private: int sotap;
    public:
    SGK():sach(),sotap(0){}
    void nhap(){
        sach::nhap();
        cin >> sotap;
        cin.ignore();
    }
    void xuat(){
        sach::xuat();
        cout << sotap;
    }
    double TG(){
        return gia*0.9 + sotap*5000; 
    }
};
void nhapdanhsachsach(sach **& ds , int&n){
cin >> n ;
ds = new sach*[n];
for(int i = 0 ; i < n ; i++){
    ds[i]= new SGK;
    ds[i]->nhap();
}
}
void xuatdanhsach(sach ** ds, int n){
    for(int i = 0 ; i < n ; i++){
        ds[i]->xuat();
    }
}
int sach::tongsosach = 0;
int main (){

}
#endif
// ôn con trỏ + static