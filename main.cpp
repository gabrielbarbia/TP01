using namespace std;
#include "compteur.h"
#include <string>
#include <iostream>

int main(void)
{
    compteur mon_compteur;
    mon_compteur.clic();
    mon_compteur.afficheValeur();
    mon_compteur.raz();
    mon_compteur.afficheValeur();
    mon_compteur.clic();
    mon_compteur.clic();
    mon_compteur.afficheValeur();  
    return 0;                      
}