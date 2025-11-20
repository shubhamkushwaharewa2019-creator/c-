
#include <iostream>
using namespace std;

int main()
{
    int x,y,z,a1,a2;
    int a=20;
    int c=0;
    cout<<"a="<<a<<endl;
    cout<<"c="<<c<<endl;
    c=a++;
    cout<<"a="<<a<<endl;
    cout<<"c="<<c<<endl;
    x=++a+ c-- *4;
    cout<<"a="<<a<<endl;
    cout<<"c="<<c<<endl;
    cout<<'x=' <<x<<endl;
    y=++c*2 - --x+ ++a+2;
    cout<<"a="<<a<<endl;
    cout<<"c="<<c<<endl;
    cout<<"x="<<x<<endl;
    cout<<"y="<<y<<endl;
    z=y++ *c + ++x +c%4 *5;
    cout<<"y="<<y<<endl;
    cout<<"x="<<x<<endl;
    cout<<"z="<<z<<endl;
    a1=x&a + ++y +c|a++;
    cout<<"a1="<<a1<<endl;
    // cout<<"y="<<y<<endl;
    // cout<<"c="<<c<<endl;
    // cout<<"x="<<x<<endl;
    a2=++a + a++ + ++c + c++ + ++c + ++a;
    cout<<"a2="<<a2<<endl;
    // cout<<"a="<<a<<endl;
    // cout<<"c="<<c<<endl;
    return 0;
}