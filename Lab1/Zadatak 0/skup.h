#pragma once

class Skup {

    private: 
        int n;
        int* niz;

    public:
        Skup();
        Skup(int n);
        ~Skup();
        inline int NumberOfElements() { return n; }
        void ErraseDuplicates();
        bool DoesContain(int x);
        void Input();
        void Sort();
        void Output();

};