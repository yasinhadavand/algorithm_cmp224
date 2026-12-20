#include <iostream>
#include <cmath>
using namespace std;

bool isNumPalindrome(int num)
{
    int pwr = 0;

    if (num < 10)
        return true;

    while (num / static_cast<int>(pow(10.0, pwr)) >= 10)
    {
        pwr++;
    }

    while (num >= 10)
    {
        int tenTopwr = static_cast<int>(pow(10.0, pwr));

        if (num / tenTopwr != num % 10)
        {
            return false;
        }
        else
        {
            num = num % tenTopwr;
            num = num / 10;
            pwr = pwr - 2;
        }
    }

    return true;
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    if (isNumPalindrome(num))
        cout << "Palindrome";
    else
        cout << "Not Palindrome";

    return 0;
}