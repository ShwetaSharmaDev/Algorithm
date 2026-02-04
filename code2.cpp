#include <iostream>
using namespace std;
int main() {

    //Selection sort 
    
    int arr[5]={1, 3, 4, 5, 2};  
    int n = sizeof(arr)/ sizeof(int);
     
    for(int i=0; i<n; i++){ 
        int minidx=i;        
    for(int j=i+1; j<n; j++){  
        if(arr[j]<arr[minidx]){
            minidx=j;
        }
    }
    swap(arr[i], arr[minidx]);
    cout<<arr[i]<<", ";
}
    return 0;
}