#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main() {
    string s;
    int count=0;
    ifstream input("text.txt");
    while(input>>s) {
        count++;
    }
    cout<<count<<endl;
    return 21;
}