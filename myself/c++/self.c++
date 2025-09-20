/*
#include<iostream>
#include<cmath>
using namespace std;
class geometry
{
    public:
    static double recarea(double l, double w)
    {
    return l*w; 
    }
    static double recper(double l,double w)
    {
        return 2*(l+w);
    }
    static double cirarea(double r)
    {
        return M_PI*r*r;
    }
    static double circum(double r)
    {
        return 2*M_PI*r;
    }
    static double triarea(double sidea,double sideb,double sidec)
    {
        double s=(sidea+sideb+sidec)/2.0;
        return sqrt(s*(sidea)*(s-sideb)*(s-sidec));
    }
};
int main()
{
    double l=5.0,w=3.0,r=4.0,sidea=9.0,sideb=6.0,sidec=7.0;
    geometry g1;
    cout<<"rectangle area :"<<g1.recarea(l,w)<<endl;
    cout<<"rectangle perimeter :"<<g1.recper(l,w)<<endl;
    cout<<"cirle area:"<<g1.cirarea(r)<<endl;
    cout<<"circle cum:"<<g1.circum(r)<<endl;
    cout<<"triangle area:"<<g1.triarea(sidea,sideb,sidec)<<endl;
}
++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++

#include<iostream>
using namespace std;
class dis
{
    private:
    int meter;
    int centimeter;
    public:   
    void getdis()
    {
        cout<<"enter meter:";
        cin>>meter;
        cout<<"enter centimeter:";
        cin>>centimeter;
    }
    void displaydis()
    {
        cout<<"distance:"<<meter<<" meter "<<centimeter<< " centimeter"<<endl;
    }
    dis adddis(const dis&d1,const dis&d2)
    {
        dis result;
        result.meter=d1.meter+d2.meter;
        result.centimeter
    }
};
*/
#include<iostream>
using namespace std;
class complex
{
float real;
float imag;
public:
    
};