#ifndef ETUDIANT_H_INCLUDED
#define ETUDIANT_H_INCLUDED
#include <iostream>

using namespace std;

class Etudiant{
    private:
        string name, prenom;
        int age;
    public:
        Etudiant(string N, string P, int age);
        void ajoute();
        void affiche();

};


#endif // ETUDIANT_H_INCLUDED
