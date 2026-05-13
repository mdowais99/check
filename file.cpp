#include <iostream>
#include <fstream>
using namespace std;
class Student
{
public:
    int num;
    string name;

    Student(){}
    Student(int n, string naam) : num(n), name(naam) {};
};
int main()
{
    // ofstream file("check.txt"  , ios::trunc );

    // if(!file.is_open()){
    //     cout << "file not open";
    // }
    // else{
    //     cout << "file open";
    //     // file << "new words";
    // }
    // ifstream file;
    // file.open("check.txt");

    // string word;
    // if(file.is_open()){
    //     while (!file.eof())
    //     {
    //         getline(file , word);
    //         cout << word << endl;
    //     }
    // }

    // ofstream file;
    // file.open("check.txt");

    // if(!file.is_open()){
    //     cout << "file not open";
    // }else{
    //     int i = 0;
    //     string word;
    //     while(i < 4){
    //         cin >> word;
    //         file << word << "\n";
    //         i++;
    //     }
    // }

    Student s1(1 , "ali");
    fstream just("data.bin", ios::binary | ios::out);
    if(!just.is_open()){
        cout << "not open";
    }else{
        
        just.write((char*)&s1 , sizeof(s1));
        just.close();
    };
    Student s2;
    ifstream haha("data.bin" , ios::binary);
    if(!haha.is_open()){
        cout << "not open";
    }else{
        haha.read((char*)&s2 , sizeof(s2));
        haha.close();
    }

    cout << s1.num << endl;
    cout << s1.name << endl;
};
