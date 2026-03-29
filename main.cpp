#include "DonThuc.h"
#include <iostream>

using namespace std;
int main ()
{
    DonThuc A,B;
    int x,y;
    cout<<"Nhap Don Thuc: "<<endl;
    cin>>x>>y;
    A.Set_DT(x,y);
    cout<<"Don Thuc vua nhap la: "<<endl;
    A.Get_DT();
    cout<<"Nhap X: "<<endl;
    cout<<A.Solve_X()<<endl;
    cout<<"Dao Ham cua Don Thuc la:"<<endl;
    A.Derivative();
    A.Get_DT();
    cout<<"Nhap Don Thuc thu nhat: "<<endl;
    cin>>x>>y;
    A.Set_DT(x,y);
    cout<<"Nhap Don Thuc thu hai: "<<endl;
    cin>>x>>y;
    B.Set_DT(x,y);
    A.Sum(B);
    return 0;
}
