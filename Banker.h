#ifndef Banker_H
#define Banker_H
#include <string>
#include <iostream>
using namespace std;

class Banker
{
private:
    int num;
public:
    Banker(int x):num(x){};
    void display();
    
};

// Banker::Banker(int x) : num(x) {};

// void Banker::display(){
//     cout<<num<<endl;
// };


#endif
