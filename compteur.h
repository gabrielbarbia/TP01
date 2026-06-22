#ifndef COMPTEUR_H
#define COMPTEUR_H
#include <string>

class compteur
{
    private :
        int val;
    public :
        compteur();
        ~compteur();
        void clic(void);
        void raz(void);
        void afficheValeur(void);

};

#endif