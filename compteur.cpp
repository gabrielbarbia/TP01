using namespace std;
#include "compteur.h"
#include <string>
#include <iostream>

compteur::compteur()
{
    val = 0;
}

compteur::~compteur()
{
}

void compteur::clic(void)
{
    val++;
}

void compteur::raz(void)
{
    val = 0;
}

void compteur::afficheValeur(void)
{
    cout <<"La valeur du compteur est :" << val <<endl;
}