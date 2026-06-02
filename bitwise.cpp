#include<iostream>
using namespace std;


int main(){

    int a = 4;
    int b = 6;

    cout<< "a&b"<< (a&b) << endl;
    cout<< "a|b"<< (a|b) << endl;
    cout<< "~a" << ~b << endl;
    cout<< "a^b" << (a^b)<< endl;
//left shift and right shift
    cout<< (17>>1)<<endl;//ans 8 left shift vich jine number nal shift krna one nal apa x krna
    cout<<(17>>2)<<endl;//ans 4 
    cout<<(19<<1)<<endl;//ans38 te right shift vich jine number  nal shift krna ode  nal divide
    cout<< (21<<2)<<endl;//ans84
  
 // inc/decOPERATORS   
 // we write i = i+1
 // 1. i ++; post increament
 //2. ++i;pre increament
 // ya fr i+=1;
 //decreament i = i - 1
 //1. i --; post decreament
 //2. --i; pre decreament
 // ya fr i -=1
 //sum = sum +b
 // sum+=b



// post increament example
// int i =3 a = 2;
// sum = a + (i++);
//sum = 2+ 3 = 5
  //then i = 4 
 // pre increment 
 // int a = ++i.
 //i = 12 then a = 12
// a = 2 , i = 3
// sum = a +(++i);
// = 2 + 4= 6
//

int i = 7;

cout<< (++i) <<endl;
//8
cout<< (i++)<< endl;
//8 , i =9
cout<< (i--)<<endl;
// 9, i = 8
cout<<(--i)<<endl;
//7, i =7

//questions1


}