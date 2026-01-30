#include <iostream>
#include "skup.h"

using namespace std;

Skup::Skup() {

    n = 0;
    niz = nullptr;
}

Skup::Skup(int n) {

    this->n = n;
    niz = new int[n];
}

Skup::~Skup() {

    if(niz != nullptr)
        delete[] niz;
    n = 0;
}

void Skup::ErraseDuplicates() {

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
                if(niz[i] == niz[j]){
                    for(int k = j; j < n - 1; k++)
                        niz[k] = niz[k + 1];
                    n--;
                }
        }
    }
}

bool Skup::DoesContain(int x) {

    for(int i = 0; i < n; i++) {

        if(niz[i] == x)
            return true;
    }
    return false;
}

void Skup::Input() {

    cout << "Input the elements of the set: " << endl;

    for(int i = 0; i < n; i++){

        int temp;
        cin >> temp;

        if(cin.fail()) {
            cout << "Invalid input. Try again:" << endl;
            cin.clear();
        }
        else
            niz[i] = temp;

    }

}

void Skup::Sort() {

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n - 1; j++){
            if(niz[j] > niz[j + 1])
                swap(niz[j], niz[j + 1]);
        }
    }

}

void Skup::Output() {

    cout << "Elements of the set are:" << endl;

    for(int i = 0; i < n; i++){
        cout << niz[i] << endl;
    }

}