// bitwise operators 
// AND = &
// OR = |
// NOT = ~
//XOR = ^
// AND & - a = 2, b = 3  a&b   
//hun smjo ki binary system kida kam krda
// sbto pehla 3 number hunde a 4, 2 ,1 theeka hun mnlo ahi 5 di value binary system ch vekhnia 
//apa ki krage sanu pta agar apa 4+1 krage te 5 banju es krke jehda tina cho add nhi hoea onu zero likhdage te value ajugi 101 
// hun je apa  7 bnona va theeka te ki krage 4 + 2+1 krage hna te ki houga tino value add hogia mtlb value ajugi 111
// hun AND da chart kehnda ki agar x = 0 te y = 0 te output 0
// je x 0 va te y 1 va te o/p 0 bs jdo x 1 y 1 hou bs odo hi output 1 ona va 
// hun example lai a = 5 te b = 7 101 + 111 = 101 answer mtlb o/p 5 auga


// hun OR operator vekhde a
// hun ede ch jdo x = 0 te y = 0 hou bs odo o/p 0 hou bs baki sb te 1 o/p auga
// example a = 3 b = 6  a = 011 b = 110 o/p = 111 =7


// hun NOT ~ bs opposite kru eh je x = 0 te y = 1 te je x = 1 te y = 0 
//a = 2 eda ~2 pta kida miklu vekho je apa eda binary vekhiye eh au 10 ya fr 00000000010 eve a skdia age 0 a jania
// hun jdo NOT ch opposite hoju 111111111--- 1101 theeka 
//hun eda 1s compliment kdage 0000000000010 ede ch 2s cpmpliment add krage 10+01=11 = 3 = 2+1 
// te ~2 di value augi -3

//XOR^
//esme x=0 y =0 o/p= 0
//     x=0 y = 1 o/p = 1
//     x = 1 y = 0 o/p = 1
//     x = 1 y = 1 o/p = 0
//   a = 2 b = 4 a = 010 b = 100 a^b = 110   
#include<iostream>
using namespace std;

int main(){

int a = 4;
int b = 6;

    cout<<"a&b"<< a&b <<endl;
    
    cout<<"a|b"<< a|b <<endl;
    
    cout<<"a~b"<< a~b <<endl; 

    cout<<"a^b"<< a^b <<endl;
}