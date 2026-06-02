// #include <iostream>
// using namespace std; 
// int main()
// {
//         int a , b = 1;
//         a = 10;
//         if(++a)
//            cout << b;
//         else
//            cout << ++b;
// }
//outpu1 1 
// how?
//a = 10 b = 1
//++a pre increament = 11 mtlb not zero mtlb true 
// then cout krna a b nu so print hovega b = 1




#include <iostream>
using namespace std;
int main()
{
    int a = 1;
    int b =2;

    if (a-->0 && ++b > 2){
    cout << "stage1 -inside if";
    } else{
    cout << "stage 2 - inside else";
    }
    cout << a << " " << b << endl;
}

    // 1 . logic AND && ede ch ki hunda a ki condition 1 && condition 2 dono true honia chaidia va 
