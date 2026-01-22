#include<iostream>
#include<conio.h>

using namespace std;

void display(int a=5,int b=10)
{
    cout << a << endl;
    cout << b << endl;
}

int main()
{
    display(); //default parameters function
    display(20);

    getch();
}