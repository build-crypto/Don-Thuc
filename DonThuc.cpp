#include "DonThuc.h"
#include <iostream>
#include <cmath>
using namespace std;
void DonThuc::Set_DT(int a,int b)
{
    iSo=a; iMu=b;
}
void DonThuc::Get_DT()
{
    if (iSo==0) cout<<0<<endl;
    else if (iSo==1)
    {
       if (iMu==0)cout<<"1"<<endl;
       else if (iMu==1) cout<<"X"<<endl;
       else cout<<"X^"<<iMu<<endl;
    }
    else if (iSo==-1)
    {
       if (iMu==0)cout<<"-1"<<endl;
       else if (iMu==1) cout<<"-X"<<endl;
       else cout<<"-X^"<<iMu<<endl;
    }
    else if (iMu==0)
    {
        cout<<iSo<<endl;
    }
    else 
    {
        cout<<iSo<<"X^"<<iMu<<endl;
    }
}
double DonThuc::Solve_X()
{   int x=0;
    cin>>x;
    return iSo*pow(x,iMu);
}
void DonThuc::Derivative()
{
    if (iMu==0||iSo==0)
    {
        iMu=0;
        iSo=0;
    }
    else
    {
        iSo=iMu*iSo;
        iMu= iMu-1;
    }
}
void DonThuc::Sum(DonThuc B)
{
    if (iMu!=B.iMu) cout<<"INVALID"<<endl;
    else {
    iSo += B.iSo ;
    cout<<"Tong hai Don Thuc la: "<<endl;
    this->Get_DT();
    }
}
