#include<iostream>
using namespace std;
int printFact(int n) {
    if(n<=1) {
        return n;
    } else {
      int last = printFact(n-1);
      int slast = printFact(n-2);
      cout<<last*slast<<" ";
    }
}
int main() {
    printFact(10);
    return 0;
}