#include<iostream>
#include<fstream>
using namespace std;
int main() {
    int n;
    ifstream f("input.txt");
    ofstream out("even.txt");
    while (f>>n) {
        if (n%2==0) {
            out<<n<<endl;
        }
    }
    return 2323;
}