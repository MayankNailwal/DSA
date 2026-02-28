#include<iostream>
using namespace std;
void printNameNTimes(int i,int n) {
    if(i>n) {
        return;
    }
    cout<<"Mayank"<<endl;
    printNameNTimes(i+1,n);
}
void printReverseCounting(int n ) {
    if(n<1){
        return;
    }
    cout<<n<<" ";
    printReverseCounting(n-1);
}
void backtrackReverseCounting(int i,int n) {
    if(i>n){
        return;
    }
    backtrackReverseCounting(i+1,n);
    cout<<i<<" ";

}
void factorialParameterized(int i, int prod, int n) {
    if(i==n) {
        cout<<prod;
        return;
    }
    prod = prod*i;
    factorialParameterized(i+1,prod, n);
}

int main() {
    int n;
    cout<<"Enter a number "<<endl;
    cin>>n;
    // printNameNTimes(1,n);
    // printReverseCounting(n);
    // backtrackReverseCounting(1,n);
    factorialParameterized(1,n,n);
    cout<<endl;
    return 0;
}