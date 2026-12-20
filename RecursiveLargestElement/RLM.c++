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
int smalest(int list[], int lowerindex , int upperindex){
    int min = 0;

    if(lowerindex==upperindex){
        return list[lowerindex];
    }else{
        min = smalest(list,lowerindex+1,upperindex);

        if(list[lowerindex]<=min){
            return list[lowerindex];
        }
        else
        return min;
    }
}

int main (void){
    int list[4],size = sizeof(list)/sizeof(list[0]);
    cout<<"enter Element : ";

    for (int i = 0; i < size; i++)
    {
        cin>>list[i];
    };

    cout<<"largest Element : "<<largest(list,0,size-1)<<endl;
    cout<<"smalest element : "<< smalest(list,0,size-1);

}