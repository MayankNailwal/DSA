#include<bits/stdc++.h>
using namespace std;
void explainPair() {
        pair<int, int> p = {1,3};  // two store pair of two var ints
        cout<<p.first; // prints 1
        cout<<p.second; // prints 2
        
        // How to store 3 vars ?
        pair<int , pair<int, int>> p1 = {2,{1,3}};
        cout<< p1.first << p1.second.second << p1.second.first ; // cout<< p1 is not allowed
    }

    void explainVectors() {
        vector<int> v;
        v.push_back(1); //creates an empty container in vector and puts 1 in the vector 'v'
        v.emplace_back(2);  /*faster than push back but works similarly it 
                             dynamiccaly increases size and puts the element*/ 

        vector<pair<int , int>> v1;
        v1.push_back({1,2}); // we need to define curly braces in push back
        v1.emplace_back(1,2); // no need to define curly braces in emplace back

        vector<int> v2(5,100); // container of size 5 defined (0 to 4 indexes) and each having 100

        vector<int> v3(5); // vector with 5 size declared each with either garbage value or 0 in each index
        
        vector<int> v4(v2); // vector v2 copied to vector v4
        
    }
int main() {
    explainPair();
 return 0;
}