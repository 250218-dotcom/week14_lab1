#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int main() {
    int size, count=0;
    string line, s;
    cin>>line;
    ifstream file(line.c_str());
    file >> s;
    size = s.size();
    for (int i = 0; i < size; i++) {
        count++;
    }
    cout << count << endl;
}