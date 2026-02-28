#include<iostream>
using namespace std;
void print1(int n) {
    for(int i = 0; i < n ; i++) {
        for(int j=0; j<n-i-1; j++) {
            cout<<" ";
        }
        for(int k=0;k<2*i+1;k++) {
            cout<<"*";
        }
        for(int l=0; l<n-i-1;l++) {
            cout<<" ";
        }
        cout<<"\n";
    }
    return ;
}
void print2(int n) {
    for(int i=0;i<n;i++){
        for (int j=0;j<i;j++) {
            cout<<" ";
        }
        for( int k = 0;k<2*(n-i)-1;k++) {
            cout<<"*";
        }
        for( int j=0; j<i; j++) {
            cout<< " ";
        }
        cout << endl;
    }
}
void print3(int n) {
    for(int i=0;i<2*n-1;i++) {
        if(i<n) {
            for(int j=0;j<i+1;j++) {
                cout<<"*";
            }
            cout<<endl;
        } else {
            for(int j=0;j<2*n-i-1;j++) {
                cout<< "*";
                
            }
            cout<<endl;
        }
    }
}
void print4(int n) {
    for(int i=0;i<n;i++){
        for(int j=0;j<i+1;j++) {
            if((i%2==0&&j%2==0)|| (i%2==1&&j%2==1)) {
                cout<<1;
            } else {
                cout<<0;
            }
        }
        cout<<endl;
    }
}
void print5(int n) {
    for(int i=0;i<n;i++) {
        for(int j=0;j<n-i-1;j++) {
            cout<<" ";
        }

        //characters
        char ch = 'A';
        int bp = (2*i+1)/2;
        for(int j=0;j<2*i+1;j++) {
            cout<<ch;
            if(j<bp) {
                ch++;
            } else {
                ch--;
            }
        }

        for(int j=0;j<n-i-1;j++) {
            cout<<" ";
        }
        cout<<endl;
    }
}
void print6(int n) {
   for(int i=0;i<n;i++) {
    for(char ch = ('A'+n-i)-1; ch>'A'+n-i;ch--) {
        cout<<ch<<" ";
    }
   }
    cout<<endl;
   }
int main() {
    int n;
    cin>>n;
    print6(n);
    return 0; 
} 