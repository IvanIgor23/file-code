#include<iostream>
using namespace std ;
enum SIGNAL{inexistent,LOW,HIGH,UNKOWN};
enum LOGIC_GATE{AND , OR , NOR };
class output{
    protected:
    SIGNAL x;
    public:
    output(){
        x = UNKOWN;
    }
    void Export(){
        cout << x ;
    }
};
class AND : public output {
private:
SIGNAL X1;
SIGNAL X2;
public:
AND(){
    X1=UNKOWN;
    X2=UNKOWN;
}
};
class OR : public output {
private:
SIGNAL X1;
SIGNAL X2;
public:

void Signal_Processing(){

}
};
void check(){

}