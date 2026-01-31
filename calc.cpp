// simple calculator using switch
#include <iostream>
using namespace std;
int main()
{
    int a , b;
    cout << "enter two numbers \n";
    cin >> a >> b;
    int ch;
    cout << " 1. addition \n 2. subtraction \n 3.multiplication \n 4.division \n";
    cout << "enter your choice \n";
    cin >> ch;
    switch(ch)
    {
        case 1 : cout << a+b ;
        break;
        case 2 : if( a>b)
                 cout << a-b;
                 else
                 cout << b-a;
                 break;
       case 3 : cout << a*b;
       break;
       case 4 : cout << a/b;
       break;
       default : cout << " invalid choice";
    }
    return 0;
}