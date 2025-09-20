
#include<iostream>
using namespace std;
template<class T>
void swap(T&x,T&y)
{
    T t;
    t=x;x=y;y=t;
}
int main()
{   
    int a,b;
    float c,d;
    char ch1,ch2;
    cout<<"enter value:"<<endl;
    cin>>ch1>>ch2;
    cin>>a>>b;
    cin>>c>>d;
    swap(ch1,ch2);
    swap(a,b);
    swap(c,d);
   cout << "after swap ch1= " << ch1 << " ch2= " << ch2 << endl;
cout << "after swap a= " << a << " b= " << b << endl;
cout << "after swap c= " << c << " d= " << d << endl;4.3

    return 0;   
}
/*
#include<iostream>
#include<string>
using namespace std;

template<class T>
void mySwap(T& x, T& y)        

{
    T t = x;
    x = y;
    y = t;
}

int main() {   
    int a, b;
    float c, d;
    char ch1, ch2;

    cout << "Enter two characters: ";
    cin >> ch1 >> ch2;

    cout << "Enter two integers: ";
    cin >> a >> b;

    cout << "Enter two floats: ";
    cin >> c >> d;

    mySwap(ch1, ch2);
    mySwap(a, b);
    mySwap(c, d);
    cout << "After swap ch1 = " << ch1 << ", ch2 = " << ch2 << endl;
    cout << "After swap a = " << a << ", b = " << b << endl;
    cout << "After swap c = " << c << ", d = " << d << endl;

    return 0;
}
*/
