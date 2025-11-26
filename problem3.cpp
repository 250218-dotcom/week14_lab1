#include<iostream>
#include<fstream>
using namespace std;
int main() {
    ifstream file("numbers.txt");
    int n, max;
    file>>max;
    while(file>>n) {
        if(n>max) {
            max=n;
        }

    }
    file.close();
    cout<<max;

    return 0;

}