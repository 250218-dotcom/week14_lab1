#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    string s;
    cin>>s;
    ofstream fout;
    fout.open("message.txt");
    fout<<s;
    fout.close();
    return 0;

}