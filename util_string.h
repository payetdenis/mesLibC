//Yep
#ifndef UTIL_STRING
#define UTIL_STRING

#include <stdbool.h>
#include <stdio.h>

//API de la librairie

int length(char* texte); //Exo 2
    //retourne la taille du texte (nbr de caractère)

void toLowerCase(char* texte); //Exo 4
    //remplace toutes les majuscules du texte par des minuscule
    //--> le texte fourni sera modifié !
//...

bool equals(char* t1, char* t2); //exo 6

int toInt(char* ch); //exo 7
    //retourne (sous forme d'entier) la valeur entière eprésentée dans la chaine ch 

//TP2, exo4 : ajout de la fonction scanLine
void scanLine(char* buffer, int size);

#endif