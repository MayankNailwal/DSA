#include<iostream>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void printArray(int arr[], int n) {
 for(int i = 0; i< n ; i++) {
        cout<<arr[i] << " ";
    }
}

void selectionSort(vector<int> &arr) {
    int n = arr.size();
    for(int i = 0; i<n-1; i++) {
        int minIndex = i;
        for(int j = i+1; j<n; j++) {
            if(arr[j]<arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
    cout<<"Selection Sort : ";
}

void insertionSort(int arr[], int n) {

}

void bubbleSort(vector<int> &arr) {
    int n = arr.size();
    bool swapped = false;
    for(int i = 0; i<n-1; i++) {
        swapped = false;
        for(int j=0; j<n-i-1; j++) {
            if(arr[j]>arr[j+1]) {
                swap(arr[j], arr[j+1]);
                swapped = true;
            }
        }
        if(!swapped) break;
    }
}

int main() {
    vector<int> arr = {5, 1, 4, 2, 8};
    selectionSort(arr);

    for(int x : arr) cout << x << " ";
    return 0;
}
