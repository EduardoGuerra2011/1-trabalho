#include <iostream>
#include <string>
using namespace std;

int main()  {

    string ola = "Ol";
    ola.push_back('a');
    ola.pop_back();
    cout << "\n";
    cout << ola.size();
    cout << "\n" << ola;
    return 0;
}