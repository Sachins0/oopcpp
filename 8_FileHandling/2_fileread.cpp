#include<iostream>
#include<fstream>
using namespace std;
int main(){
    ifstream file;
    file.open("example.txt");   
    char ch;
    ch = file.get();
    while(!file.eof()){
        cout << ch; 
        ch = file.get();
    }
    file.close();
    return 0;
}