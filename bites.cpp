#include<iostream>
#include <cstdint>
#include<bitset>


int add (int a , int b) {

    return a + b;
};

int minus (int a , int b) {
    return a - b;
}

int divide (int a , int b){
 return a  / b ;
}





int main () {
    int (*pointer)(int,int);
std::string  x ;

bool on  =  true;
bool off = false;

int val;
std::cout<<"to turn on calc write 1"<<std::endl;
std::cin >> val;

if ( val == 1) {
 int calcValue ;
std::cout<<"what type of the operation you want  1 = add; 0 = minus";
std::cin >> calcValue;

int val1 ; int val2;

switch(calcValue) {
case 1:

std::cout<<"type values a , b "<<std::endl;
std::cin >> val1 >> val2;
pointer =&add;
std::cout<<pointer(val1,val2)<<std::endl;
break;

case 0:
std::cout<<"type values a , b "<<std::endl;
std::cin >> val1 >> val2;
pointer =&minus;
std::cout<<pointer(val1,val2)<<std::endl;
break;
}


}
return 0;
}