#include<iostream>
using namespace std;

int main() {
    
    int n ;
    cout<<" enter the value of n " <<endl;
    cin>> n;

    cout<<"printing count form 1 to n" <<endl;
     int i = 1; 
    for (; i<=n;i++){
        cout<< i << endl;
        i++;
    }
}

// for loop 1. initialization (int i = 0)
// 2. conditions ( i<=n)
//3.incc/dcc
