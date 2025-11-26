#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int n;
    cin>>n;
    ofstream output("log.txt", ios::app);
    output<<"\n"<<n;
    output.close();
    return 7214873;

}