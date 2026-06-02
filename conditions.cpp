// conditionals 
//a and b if a>b then answer is a b>a then answer is b  
// if statement 
// if (a>b)
//cout<<"answer is a"
//if (b>a )
//cout<<"anser is b"
// hun if use hunda jdo do values nu compare krna hunda ki agar true a te ah print krdo je nhi te false 
//hun mnlo a=5 te b = 14
// if (a>0)
//print(+ve)
//else print (not +ve)
#include<iostream>
using namespace std;

int main() {

//     int a;
    // cin>> a ;
// yha cin mtln apa n da input lena va 
    // if(a>0){
    //      cout<<"a is positive"<<endl;
    // }
// else{
//     cout<<"a is negative"<< endl;
// }    
 int a,b;

 cout<<"enter the value of a"<<endl;
 cin>>a;
 cout<<"enter the value of b"<<endl;
 cin>>b;

 if(a>b) {
    cout<<"a is a greater"<<endl;
 }
if(b>a){
    cout<<"b is a greater"<<endl;

}
int a;
cout<<"enter the value of a "<<endl;
cin>>a;
if(a>0){
    cout<<"a is positive"<<endl;
} else{
    if(a<0){
        cout<<"a is negative ";  
    }  
    else{
        cout<<"a is 0";
    }
} 


} 

#include <iostream>
using namespace std;

int main() {
     int marks{5} = {99,100,54,36,88};
     int size = 5;
    for(int i=0; i<size, i++)

    int sz = sizeof(marks)
    cout<< sizeof(marks) <<endl;
    //loops : 0 to size-1
    for (int i=0 , i<size; i++){
        cout <<marks[i] << endl;
    }

    return 0;
}


