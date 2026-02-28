#include <iostream>
#include <vector>
using namespace std;

void leftRotateByOnePlace(vector<int>& arr) {
    int temp = arr[0];

    for(int i = 1; i < arr.size(); i++) {
        arr[i - 1] = arr[i];
    }

    arr[arr.size() - 1] = temp;   
}

void rightRotateByOnePlace(vector<int>& arr) {
    int temp = arr[arr.size()-1];
    for(int i = arr.size()-2; i>=0; i--) {
        arr[i+1] = arr[i];
    }
    arr[0] = temp;
}

void printArray(vector<int>& arr) {
    for(int i = 0; i < arr.size(); i++) {
        cout << arr[i] << " ";
    }
}

int main() {
    vector<int> arr = {1,2,3,4,5,6,4};
    vector<int> arr2 = {1,2,3,4,5,6};

    // printArray(arr);
    // cout << endl;
    // leftRotateByOnePlace(arr);
    // printArray(arr);

    printArray(arr2);
    cout<<endl;
    rightRotateByOnePlace(arr2);
    printArray(arr2);

    return 0;
}