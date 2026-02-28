#include<iostream>
using namespace std;
void funcSelectionSortArray(int arr[],int n) {
    int min ;
 for(int i= 0 ; i<n-1;i++) {
    min = arr[i];
      for(int j=i+1;j<n;j++) {
        if (min>arr[j]) {
        int temp = arr[j];
        arr[j] = min;
        arr[i] = temp;
        }
        

      }
    }
    
    
}
int main() {
    int arr[10] = {10,23,1,24,9,80,32,2,4,5};
    for(int i=0;i<sizeof(arr);i++) {
      cout<<arr[i];
     }
    funcSelectionSortArray(arr,10);
    cout<<"Sorted array is : ";
    for(int i=0;i<sizeof(arr);i++) {
     cout<<arr[i];
    }
return 0;
}