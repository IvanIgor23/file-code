#include<iostream>
#include<cstring>
using namespace std ;

#if 0
class hocvien{ protected:
    char* mhv;
    char* hoten;
    double hocphi;
    static int soluong;
    public:
    hocvien():mhv(nullptr), hoten(nullptr), hocphi(0){
        soluong++;
    }
    virtual double tinhhocphi(){
        return hocphi;  
    }
    virtual void nhap (){
        if(mhv !=  nullptr){
            delete []mhv;
            mhv = nullptr;
        }
        if(hoten !=  nullptr){
            delete []hoten;
            hoten = nullptr;
        }
        mhv = new char[20];
        hoten = new char[20];
        cin.getline(mhv,20);
        cin.getline(hoten,20);
        cin >> hocphi;
        cin.ignore();
    }
    virtual ~hocvien(){
        delete []mhv ;
        mhv = nullptr;
        delete [] hoten;
        hoten = nullptr;
        soluong--;
    }
};
class english_student:public hocvien{
    private:
    int sokhoahoc ; 
    public:
    double tinhocphi(){ return hocphi + sokhoahoc*1000000;} 
    english_student():hocvien(),sokhoahoc(0){}
    void nhap(){
        hocvien::nhap();
        cin >> sokhoahoc;
        cin.ignore();
    }
    ~english_student(){}
};
class IT_student:public hocvien{
    private : int socc;
    public:
    IT_student():hocvien(),socc(0){}
    void nhap(){
        hocvien::nhap();
        cin >> socc;
        cin.ignore();   
    }
    double tinhhocphi(){
        return socc*1000000 + hocphi;
    }
    ~IT_student(){}
};
int main(){
    int n ; cin >> n;
    hocvien ** ds = new hocvien*[n];
    for(int i = 0 ; i < n ; i++){
        int s ; cin >> s ;
        if(s == 1){
            ds[i] = new english_student(); 
            ds[i]->nhap(); 
        }
        else{ds[i] = new IT_student();
        ds[i]->nhap();}
    }
    hocvien* a = ds[0];
    double b = a->tinhhocphi();
    
    for(int i = 1 ;i < n ; i++){
    double c = ds[i]->tinhhocphi();
    int vt = 0;    
    if( b< c){
        b = c ;
        a = ds[i];
        }
    }
    cout << a ;
}
#endif
int main(){
    int a[10];
    int *p = a ;
    for(int i = 0 ; i < 10; i++ ){
        p[i] = i ;  
    }
    int b [10][5];
    int * c ;
    for(int i = 0; i < 10 ; i ++){ c= b[i];
        for(int j = 0 ; j< 5;j ++ ){
            cin >> c[j];
        }
    }



}
