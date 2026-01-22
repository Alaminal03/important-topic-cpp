#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    while(1)
    {
        int randomNumber,guessNumber;

        cout << "Enter Guess number 1 to 5= " ;
        cin >> guessNumber;
        randomNumber = 1+rand()%5;

        if(guessNumber==randomNumber)
        {
            cout << "***You have won***"  <<endl <<endl;
        }
        else
        {
            cout << "**You lost it.try again**"  <<endl;
            cout << "Random Number was = " <<randomNumber << endl <<endl;
        }
    }


    getch();
}