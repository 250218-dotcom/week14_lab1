#include <iostream>
#include <fstream>
using namespace std;
int main() {
    int n, s=0;
    ifstream f("input.txt");
    while(f>>n) {
        s+=n;
        cout<<n<<endl;
    }

    f.close();
    cout<<s;
    return 1;
}
