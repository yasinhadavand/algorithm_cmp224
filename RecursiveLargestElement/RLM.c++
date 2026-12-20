#include <iostream>
using namespace std;


int largest(int list[],int lowerindex,int upperindex){
    int max ;

    if(lowerindex==upperindex){
        return list[lowerindex];
    }else{
        max = largest(list,lowerindex+1,upperindex);

        if (list[lowerindex]>=max){
            return list[lowerindex];
        }else{

            return max;
        }
    }
}


int main (void){
    int list[4],size = sizeof(list)/sizeof(list[0]);
    cout<<"enter Element : ";
    
    for (int i = 0; i < size; i++)
    {
        cin>>list[i];
    };

    cout<<"largest Element : "<<largest(list,0,size-1);

}