// agar sade kol 3 variables ne a,b,c a =2 b =3 c =0largest dso khda te oh houga 3
//but je values jada hon like 10000
//then with help of arrays = ek balti jive bs ode ch sirf allu hi pe skde a mtlb storage a jide vich bs iko type de same things paa skde a
// array = similar type of item
// contigous memory location 
// index = access
// decleration like int a; 
//int dost [10]; this is way to declare a array 
// int v [5]  starts from 0 1 2 3 4 like if we say v [0] = mtlb first location 
// v[1] = 100+1x4=104
//cout<<v[1]= 4
// v = 100 104 108 112 116
// declaration
// initialization in variables int a = 5 
//in arrays int number [3] ={5,7,11} this will gave a box 5 7 11 and name of box or array is named as numbers 
//homework

#include<iostream>
using namespace std;

int main() {


    //declaration 
    int number[15]; 
    // accesing an array 
    cout<<"value at 15 index"<< number[14] << endl;

    
    cout<< "everything is fine" << endl;
    //intializing an array
    int second[3] ={5,7,11};

    //accesing an element
    cout<<"value at 2 index"<< second[2] << endl;
    
    int third[15] = {2,7};

    int n =15;
    cout<<"printing the array"<< endl;
    //print an array
    for(int i =0; i<=n; i++ ){
        cout << third[i] << " ";
    }
    //initializing all locations with 0
    int fourth[10] ={0};

    n = 10;
    cout<<"printing the array"<< endl;
    //print the array
    for(int i =0; i<=n; i++) {
        cout<< fourth[i]<<" ";
        }
        

    return 0;
}