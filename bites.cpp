#include<iostream>
#include <cstdint>
#include<bitset>








int main () {
int str = 23;
const char* qwe[4]= {"vova","petia","sosa","inga"};
int *xxx = &str;

std::cout<<&qwe[2]<<std::endl;

return 0;
}