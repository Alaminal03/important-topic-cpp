#include<iostream>
#include<conio.h>

using namespace std;

int x=20;
int main()
{
    int x=10;
    ::x = 25; // scope resolution operator

    cout << "scope resolution operator = " << ::x << endl; // scope resolution operator print
    cout << "local veriable = " << x << endl ;

        getch();
}