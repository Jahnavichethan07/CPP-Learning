#include<iostream>
#include "Log.hpp"

int main()
{
    //Variables and Data types
    int apples=5;
    char alphabet='A';
    bool ans=true;
    float no=1.345;
    double no2=348.293938;
    cout<<sizeof(apples)<<endl<<sizeof(alphabet)<<endl<<sizeof(ans)<<endl<<sizeof(no)<<endl<<sizeof(no2)<<endl;

    //Functions and Header Files 
    MultiplyAndLog(3,2);
    MultiplyAndLog(4,5);
    MultiplyAndLog(6,7);
    Initial();
    std::cout<<"hello world"<<std::endl;
    std::cout<<MultiplyAndLog(9,9);

    //Arithematic Operations
    int a=10;
    int b=7;
    cout<<"Sum:"<<a+b<<endl;
    cout<<"Difference:"<<a-b<<endl;
    cout<<"Product:"<<a*b<<endl;
    cout<<"Division:"<<a/b<<endl;
    cout<<"Modulus:"<<a%b<<endl;
    cout<<"Pre increment:"<<a++<<endl;
    cout<<"Post increment"<<++b<<endl;
    cout<<"After pre increment:"<<a<<endl;
    cout<<"Pre decrement:"<<a--<<endl;
    cout<<"Post decrement"<<--b<<endl;
    cout<<"After pre decrement:"<<a<<endl;

    //Relational Operations
    int x=3, y=4;
    cout<<(a==b)<<endl;
    cout<<(a!=b)<<endl;
    cout<<(a>=b)<<endl;
    cout<<(a<=b)<<endl;

    //Logical Operations
    int a1,b1;
    a1=0,b1=10;
    cout<<(a1&&b1)<<endl;
    cout<<(a1||b1)<<endl;
    cout<<(!a1)<<endl;

    //Bitwise Operations
    int x1,y1;
    x1=0,y1=1;
    cout<<(~x1)<<endl;
    cout<<(~y1)<<endl;
    cout<<(x1&y1)<<endl;
    cout<<(x1|y1)<<endl;
    cout<<(x1^y1)<<endl;
    cout<<(x1<<y1)<<endl;
    cout<<(y1>>x1)<<endl;
    
    std::cin.get();
}


