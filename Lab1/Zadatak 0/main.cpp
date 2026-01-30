#include "skup.h"
#include "skup.cpp"
#include <iostream>

using std::cout, 
    std::cin,
    std::endl;

int main() {

    cout << "How many numbers should the first set have?" << endl;

    int n;
    cin >> n;

    Skup* s = new Skup(n);

    s->Input();
    s->Output();
    s->Sort();
    s->Output();

    cin >> n;

    return 1;
}