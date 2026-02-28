#include<iostream>
using namespace std;
int getNthFibonacci(int n) {
    if(n<=1){
        return n;
    }
    return getNthFibonacci(n-1)+getNthFibonacci(n-2);
}
int main() {
    int n;
    cin>>n;
    cout<<getNthFibonacci(n);
return 0;
}