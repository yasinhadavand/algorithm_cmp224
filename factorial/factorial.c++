// #include <iostream>
// using namespace std;


// int factor(int num) {
//     int result = 1;

//     for (int i = 2; i <= num; i++) {
//         result *= i;
//     }

//     return result;
// }

// int main (void){
//     int input;
//     cout<<"Enter A number to calculate factorial : ";
//     cin>>input;

//     if(input < 0){
//         cout<<"invalid number";
//     }else{
//         cout<<"factorial : "<<factor(input);
//     }
// }
#include <iostream>
using namespace std;
// --------------------recursive---------------
// int fact(int num){
//     if(num == 0){
//         return 1;
//     }else
//     return num * fact(num-1);
// } 
// -----------------------lterative-----------
int fact(int num){
    int result = 1;
    for (int i = 1; i <= num; i++)
    {
        result = result * i;
    }
    return result;
}


int main(void){
    int input;

    cout<<"Enter number to calculate Factorial : ";
    cin>>input;

    if(input < 0){
        cout<<"inlalid Input : ";
    }else{
        cout<<"factorial of "<<input<<" is "<<fact(input);
    }
}