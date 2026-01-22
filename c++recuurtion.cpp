#include<iostream>
#include<conio.h>

using namespace std;

int function(int num)
{
    if(num==1)
    {
        return 1;
    }
    else
    {
        return num * function(num-1);
    }
}
int main()
{
    function(5);
    int result = function(5);
    cout << result ;


    getch();
}