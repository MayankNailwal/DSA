#include<iostream>
using namespace std;
int main() {
    int n; // size of orginal array
    cin >>n;
    int arr[n]; // original array with elements
    for(int i = 0; i<n; i++) {
        cin>>arr[i];
    }

    // precompute
    int hash[13] = {0}; // assuming the largest value of number will be 12
    for(int i=0; i<n; i++) {
        hash[arr[i]] += 1;
    }


    int q;
    cin >> q;
    while(q--) {
        int number;
        cin>>number;
        //fetch
        cout << "Number of times number appears in array is : " << hash[number];
    }
    return 0;
}