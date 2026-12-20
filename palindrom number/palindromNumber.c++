// #include <iostream>
// #include <cmath>
// using namespace std;

// bool isNumPalindrome(int num)
// {
//     int pwr = 0;

//     if (num < 10)
//         return true;

//     while (num / static_cast<int>(pow(10.0, pwr)) >= 10)
//     {
//         pwr++;
//     }

//     while (num >= 10)
//     {
//         int tenTopwr = static_cast<int>(pow(10.0, pwr));

//         if (num / tenTopwr != num % 10)
//         {
//             return false;
//         }
//         else
//         {
//             num = num % tenTopwr;
//             num = num / 10;
//             pwr = pwr - 2;
//         }
//     }

//     return true;
// }

// int main()
// {
//     int num;

//     cout << "Enter a number: ";
//     cin >> num;

//     if (isNumPalindrome(num))
//         cout << "Palindrome";
//     else
//         cout << "Not Palindrome";

//     return 0;
// }

#include <iostream>
using namespace std;

bool isPalindrome (int num){
    int orginal = num , reverse = 0;

    while (num > 0)
    {
        int digit = num % 10 ;
        reverse = reverse * 10 + digit;
        num = num / 10 ;
    }

    return orginal == reverse;
    
}

int main (void){
    int input;
    cout<<"Enter number to check palindrome : ";
    cin>>input;

    if(isPalindrome(input)){
        cout<<input<<" is Palindrome :) ";

    }else{
        cout<<input<<" is not Palindrome :(";
    }
    

    return 0;
    

}