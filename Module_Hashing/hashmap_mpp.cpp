#include<iostream>
#include<map>
using namespace std;

int main() {
    int n;
    cin>>n;
    int arr[n];
    for(int i = 0; i<n; i++) {
        cin>>arr[i];
        /*
        mpp[arr[i]]++;  we could have done pre compute here too
        */
        
    }

    //precompute
    map<int, int> mpp;
    for(int i=0; i<n; i++) {
        mpp[arr[i]]++;
    }

    // iterate in map
    // for( auto it: mpp) {
    //     cout<< it.first << "->" << it.second<< endl;
    // }

    int q;
    cin>>q;
    while(q--) {
        int num;
        cin>> num;
        //fetch
        cout<<mpp[num];
    }
    return 0;
}