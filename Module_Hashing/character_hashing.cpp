#include<iostream>
using namespace std;

int main() {
    string s; // input string
    cin>>s;

    //precompute 
    int hash[26] = {0} ; // declared hash array of size 26 oly cause we knew there are on;ly just lower case letters
    for(int i=0; i<s.size(); i++) {
        hash[s[i]-'a'] += 1;
    }
    int q ; // number of queries
    cin>> q;
    while(q--) {
        char c;
        cin>>c;
        //fetch
        cout<<hash[c-'a'];
    }

    return 0;
}   