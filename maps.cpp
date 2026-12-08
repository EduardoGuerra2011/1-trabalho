#include <iostream>
#include <map>
using namespace std;

int main()  {


    map<string,int> numero ={{"A",15}};

    cout << numero["A"] << "\n";

    numero.insert({"B",14});
    numero.clear();

    cout << numero.size();
    cout << "\n" << numero.empty();

    return 0;
}