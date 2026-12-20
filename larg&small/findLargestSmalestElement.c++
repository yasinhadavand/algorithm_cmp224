#include <iostream>
using namespace std;

// int indexLargeElement(const int list[] , int size ){
//         int maxIndex = 0 ;
        
//         for(int i = 1 ; i < size ; i++){
//             if(list[i]>list[maxIndex]){
//                 maxIndex = i;
//             }
//         }
//         return maxIndex;
//     };
// int indexSmalestElement(const int list[],int size){
//     int minindext=0;
//     for(int i =  1 ; i<size; i++){
//         if(list[i]<list[minindext]){
//             minindext = i;
//         }
//     }
//     return minindext;
// }
// int main(void){
//     int list[] = {25, 12, 67, 45, 89, 32, 89, 10};
//     int size = 8;
//     int index = indexLargeElement(list,size);
//     int min = indexSmalestElement(list,size);

//     cout<<"large elements : "<<list[index]<<" smalest element : "<<list[min]<<endl;

//     cout<<"index : "<<index<<"and min : "<<min<<endl;
//     cout << "Comparisons: " << size - 1 << endl;
//     return 0;
// }

void indexElement(int list[],int size , int &max , int &min){
    int minnum , maxnum = 0;
    for(int i =1 ; i < size ; i++){
        if (list[i]<list[minnum]){
            minnum=i;
        }
        if(list[i]>list[maxnum]){
            maxnum=i;
        }

        
    }
    min = minnum;
    max = maxnum;
}


int main (void){
    int list[] = {25, 12, 67, 45, 89, 32, 89, 10} , size = sizeof(list)/sizeof(list[0]) , max , min ;
    indexElement(list,size,max,min);
    cout<<"Large number : "<<list[max]<<endl;
    cout<<"index : "<<max<<endl;
    cout<<"minimum number : "<<list[min]<<endl;
    cout<<"index : "<<min<<endl;
}
