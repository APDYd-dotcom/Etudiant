#ifndef ETUDIANT_CPP_INCLUDED
#define ETUDIANT_CPP_INCLUDED
#include "etudiant.h"

#include <iostream>
using namespace std;

      void Etudiant::ajoute(){
            cout<<"Entre voutre Nom:"<<endl;
            cin>>name;
            cout<<"Entre Votre Prenom:"<<endl;
            cin>>prenom;
            cout<<"Entre voutre age:"<<endl;
            cin>>age;

        }

       void Etudiant::affiche(){
            cout<<"Votre Nom est:"<<name<<endl;
            cout<<"Votre Prenom est:"<<prenom<<endl;
            cout<<"Votre age est:"<<age<<endl;

        }


#endif // ETUDIANT_CPP_INCLUDED
