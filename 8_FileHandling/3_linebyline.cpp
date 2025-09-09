#include<iostream>
#include<fstream>
using namespace std;
int main(){

    ofstream fout;
    fout.open("example.txt");
    fout<<"This is line 1"<<endl;
    fout<<"This is line 2"<<endl;   
    fout<<"This is line 3"<<endl;
    fout.close();

    ifstream fin;
    fin.open("example.txt"); 
    string line;
    while(getline(fin, line)){
        cout<<line<<endl; 
    }
    fin.close();
    return 0;
}