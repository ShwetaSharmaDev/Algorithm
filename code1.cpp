#include <iostream>
using namespace std;

//Bubble Sort 

void print(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<", ";
    }
}
void BubbleShort(int *arr, int n){  
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-1-i; j++){   
           if(arr[j] > arr[j+1]){
             swap(arr[j], arr[j+1]);
            }
        }
    }
    print(arr, n);
}

int main() {
  int arr[5]={1, 3, 4, 8, 7};
  int n = sizeof(arr)/sizeof(int);
   BubbleShort(arr, n);
    return 0;
}