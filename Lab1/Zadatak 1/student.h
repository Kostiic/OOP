#pragma once

class Student
{

private:
    char *ime;
    char *prezime;
    int brojIndeksa;
    int ispitiMax;
    int ispitiPolozeni;
    int *ocene;

public:
    Student();
    ~Student();
    inline int BrojIspita() { return brojIndeksa; }
    inline  int BrojPolozenihIspita() { return ispitiPolozeni; }



};