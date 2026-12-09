#include<iostream>



/// task 10;
int q = 23;
int b = 44;

 int *ptr3 = &q;
void addTen(int *valuePtr) {
    *valuePtr += 10;
std::cout<<*valuePtr<<std::endl;
};

int main (){
    //task1 

int score    = 15;
int *pointer = &score;

       std::cout<<*pointer<<std::endl;
 *pointer = 23;
       std::cout<<*pointer<<std::endl;

       //task2
       int a = 100;
int *pointer2 = &a; ///тут записано адресаа де тримається значення А
/// ЩОБ отримати значеня - звертаємся до pointer2 через вказівник 
std::cout<<pointer2<<"\taddress"<<std::endl;
std::cout<<*pointer2<<"\t value"<<std::endl;

//task3
// Знайти помилку ;
// int num = 7;
// int *ptr = num; 
// *ptr = 20;
// int *ptr = пропущено амперсанд  = int *ptr = &num;


//task4 Перестановка значень через вказівники
int x = 3;
int y = 9;
   
    int *xp = &x;
    int *yp = &y;
 
 std::cout<<*xp<<"\t before x"<<std::endl;   
 std::cout<<*yp<<"\t before p"<<std::endl;   


int tempPointer = x;

*xp = *yp;
*yp = tempPointer;

  std::cout<<*xp<<"\t after x"<<std::endl;   
  std::cout<<*yp<<"\t after p"<<std::endl;   

//task 5/6
  int arr[5] = {10,20,30,40,50};
  int *ptr = arr;
std::cout<<"first element \t"<<*ptr<<std::endl;
std::cout<<"third element\t"<<*(ptr + 2) <<std::endl;


for (int i = 0 ; i < 5 ;i++) {
    std::cout<<*(ptr + i )<<"\t element address "<<&arr[i]<<std::endl;
}


const char* names[3] = {"Andrii", "Olena", "Max"};
 std::cout<<*(names + 1)<<std::endl;
 std::cout<<*(names +2)[0]<<std::endl;  


   int limit = 50; 

   int *mylink = &limit; /// константи не дають замінити - значення по Покажчиках
std::cout<<*mylink<<std::endl;
*mylink = 55;
std::cout<<*mylink<<std::endl;


///task:9;

int one = 1;
int two = 2;

const int * ptr2 = &a;
std::cout<<ptr2<<std::endl;
///при записі Константи у покажчик - ми не можем - змінювати іх записи



addTen(ptr3);


    return 0;
}