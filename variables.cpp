// variables 
// containers to store data   
//mainle apa koi variable lene a jide ch apa vakh vakh tra da data store kr skde a 
//jive ki a = 10 y=0 x = 4 ethe a,x,y variables a
//apa characters vi store kr skde a te number vi store kr skde 
//te jdo vi apa koi single character like A , B ,Cetc single store krna ta apa single quote'' use krne a 
//te jdo apa ik sentence ya word store krna fr double 



// data types
//1 int 2 char 3 float 4 bool 5 double  
// int age = 25;
//cout << age <<endl;
//this will print 25 not the word age but if you use double quotes in cout<< "age"<<endl; then it will print age
// premitive data types 1 int 2 float 3 char 4 bool 5 double 
// int 4 bytes char 1 bytes float 4 bytes bool 1 byte double 8 bytes 
// type casting (converting data fom one type to another)
//1 conversion 2 casting 
// conversion  (implicit) when we convert small data to big byte 
// example float 3.14 stores 4 bytes of data and we convert it to double which is of 8 byte 
// it is very easy to convert no data loss
// casting = explicit (big to small )
//sizeof = kehda data type kini space lenda
#include<iostream>
using namespace std;
 
int main() {
    
    int a = 123;

    cout<< a << endl;

    char b = 'v';

    cout<< b <<endl;

    bool bl = true;

    cout<< bl <<endl;

    float f = 1.2;

    cout<<f <<endl;

    double d = 1.23;
    cout<< d <<endl; 


    int size =sizeof(a);
    cout<< "size of a is:"<< size <<endl;


// we cant add like this char 
// char b = 'ab'
// type casting example here below    
// this will change char into integer 




//HOW NEGATIVE NUMBER ARE STORED
//  FIRST BIT WILL TELL US
//+VE =0
// -VE = 1
// operatore


int a = 2/5;
cout << a <<endl;

//this will result in 0

//relational operatores 
// =,>,<,>=,!=


int a = 2;
int b = 3;

bool first = (a==b);
cout<< first << endl;
}