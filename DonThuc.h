#ifndef DONTHUC_H
#define DONTHUC_H


class DonThuc
{
    public:
        DonThuc(int a=0,int b=0) {iSo=a;iMu=b;};
        void Set_DT(int a,int b);
        void Get_DT();
        double Solve_X();
        void Derivative();
        void Sum(DonThuc B);
    protected:

    private:
        int iSo,iMu;
};

#endif // DONTHUC_H
