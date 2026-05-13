#include <iostream>
#include <string>
using namespace std;

// class Student{
//     public:
//     int* rollNo;
//     string name;

//     Student (int a , string b){
//         this->rollNo = new int;
//         *rollNo = a;
//         this->name = b;
//     }
//     Student(Student &obj){
//         this->rollNo = new int;
//         *rollNo = *obj.rollNo;
//         this->name = obj.name;
//     }
//     getData(){
//         cout << "roll no is " << *rollNo << endl;
//         cout << "name is " << name << endl;
//     }
// };





class Student{
    public:
    string name;
    int * rollNo;

    // Student(string name , int roll){
    //     this->name = name;
    //     this->rollNo = new int;
    //     *rollNo = roll;
    // }
    Student(string name , int roll) : name(name) , rollNo(new int(roll)) {};
    
    Student(Student &obj){
        this->name = obj.name;
        this->rollNo = new int;
        *rollNo = *(obj.rollNo);
    }
    getData(){
        cout << name << endl;
        cout << *rollNo << endl;
    }
};



int main() {
    // int num = 0;
    // cout << "hello world" << endl;
    // cin >> num;
    // cout << "num value is " << num << endl;
    // typedef string feet;
    // feet check;
    // cout<< "enter your name : " ;
    // // cin>> check;
    // getline(cin, check);
    // cout<< "your name is " << check;

    Student s1("ali" , 22);

    Student s2(s1);
    s2.getData();
    *(s2.rollNo) = 765;
    s1.getData();
    s2.getData();
    return 0;
};
