#include<iostream>
#include<fstream>
using namespace std;
int main() {
    int count=0, n;
    ifstream fina("a.txt");
    ifstream finb("b.txt");
    while (fina>>n) {
        count++;
    }
    while (finb>>n) {
        count++;
    }
    cout<<count;
    return 1;
}