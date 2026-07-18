#include<iostream>
#include <cstring>
using namespace std ;
class phuongtien {
    protected:
    char * hangsx ;
    int namsx , khoiluong;
    public:
    phuongtien(){
        hangsx = nullptr;
        namsx = 0 ; khoiluong = 0;
    }
    friend istream& operator>>(istream& in , phuongtien& pt){
        char tam [100];
        cout << " nhap hang san xuat ";
        in.getline(tam , 100);
        if (pt.hangsx != nullptr){
            delete [] pt.hangsx;   
        }
        pt.hangsx = new char [strlen (tam)+ 1];
        strcpy(pt.hangsx , tam);
        cout << "nhap nam"  ;
        in >> pt.namsx;
        cout << " nhap khoi luong " ;
        in >> pt.khoiluong;
        return in; 
    }
    friend ostream& operator<<(ostream& os ,const phuongtien& pt ){
        if (pt.hangsx == nullptr || pt.namsx <= 0 || pt.khoiluong <= 0){
            os << " xe không tồn tại hoac nhap sai ";}
        else{
        os <<"hang san xuat " << pt.hangsx << endl;
        os <<"nam san xuat  " << pt.namsx << endl;
        os <<"khoi luong xe " << pt.khoiluong << endl;
    } return os ;}
    virtual ~phuongtien(){
        delete []hangsx;
        hangsx = nullptr;}
};

class xemay:public phuongtien{
    private:
    char* mauson ;
    int phankhoi;
    public:
    xemay():phuongtien(){
        mauson = nullptr;
        phankhoi =0 ;
    }
    ~xemay(){
        delete []mauson;
        mauson = nullptr;
    }
    friend istream& operator>>(istream& in , xemay& xm){
        in >> (phuongtien&) xm;
        in.ignore();
        char tam[100];
        cout << " nhap mau son ";
        in.getline(tam , 100);
        if(xm.mauson != nullptr){
            delete[]xm.mauson;
        }
        xm.mauson = new char [strlen(tam)+1];
        strcpy(xm.mauson, tam);
        cout << "nhap phan khoi cua xe " ;
        in >> xm.phankhoi;
        in.ignore();
        return in ;
    }
    friend ostream& operator<<(ostream& out,const xemay& xm) {
    out << (const phuongtien&)xm << endl;
    out << "Mau son: " << (xm.mauson ? xm.mauson : "Chua xac dinh") << endl;
    out << "Phan khoi: " << xm.phankhoi << " cc";
    return out;
}
    
};
int main() {
    xemay xm[3];    
    cout << "--- NHAP THONG TIN 3 XE MAY ---\n";
    for (int i = 0; i < 3; i++) {
        cout << "\n[Nhap xe may thu " << i + 1 << "]\n";
        cin >> xm[i];
    } 
    
    cout << "\n--- XUAT THONG TIN 3 XE MAY ---\n";
    for (int i = 0; i < 3; i++) {
        cout << "[Xe may thu " << i + 1 << "]\n";
        cout << xm[i];
    }
    return 0;
}