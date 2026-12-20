#include <iostream>
using namespace std;

int fibo(int a,int b,int n){
    if(n==1)
        return a;

    else if (n==2)
        return b;

    else{
        return fibo(a,b,n-1) + fibo(a,b,n-2);
    }
}

// int fibo(int n){
//     if(n==0){
//         return 0 ;
//     }else if (n==1){                                     ----------if want to start from 0 and 1
//         return 1;
//     }
//     else{
//         return fibo(n-1) + fibo(n-2);
//     }
// }


int main (void){
    // int n = 5;
    // cout<<fibo(n);                                       --------------input--------

    int a,b,n;
    cout<<"enter First number : ";
    cin>>a;
    cout<<"enter First second : ";
    cin>>b;
    cout<<"enter position : ";
    cin>>n;

    if(n>=1){
        cout<<"fibonacci : "<< fibo(a,b,n);
    }
    else{
        cout<<"invalid input ! :/";
    }
    
    
}
