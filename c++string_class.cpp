#include<iostream>
#include<conio.h>
#include<string>

using namespace std;

int main()
{
    string str1 = "AlAmin" ;
    string str2 = " Islam" ;
    string str3;

    str3 =str1;
    cout << "String3 = " <<str3 <<endl ;

    str1 =str1 + str2 ;
    cout << "Full Name = " <<str1 <<endl ;

    int len = str1.size();
    cout << "Size = " <<len <<endl ;

    getch();
}