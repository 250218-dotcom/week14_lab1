#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main() {
    string s;
    ifstream input("source.txt");
    ofstream output("copy.txt");
    while (input>>s) {
        output<<s;
    }
    return 1;
}