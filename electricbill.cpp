#include<iostream>
using namespace std;

void getBill(float units) {
    float totalBill = 0;
    for(int i=1; i<=units; i++) {   
        if(i<=100) {
        totalBill+= 5; 
        }
        else if(i>100 && i<=200) {
            totalBill+= 7; 
        } else {
            totalBill+= 10;
        }
    }
    cout <<"Total bill was "<< totalBill;
}
int main() {
    float x;
    cout<<"Enter the number of units : ";
    cin>>x;
    getBill(x);
    return 0;
}