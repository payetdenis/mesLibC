//OK !
#include "util_string.h"

int length(char* texte){ //Exo 2 
    int pos = 0;
    while(texte[pos]!=0) pos++;
    return pos;
}

void toLowerCase(char* texte){ //Exo 4
    //remplace toutes les majuscules du texte par des minuscules
    //NB:
    //-> si c est une majuscule , on obtient sa version minscule
    // avec le calcul :   c + 'a' - 'A'

    int n=length(texte); //taille de la chaine
    for(int i=0; i<n ; i++){ /*ou: texte[i]!=0*/
        char c = texte[i];
        //est-ce une majuscule ? --> oui si c € ['A'; 'Z'] 
        if( c >= 'A' && c<= 'Z'){ //oui c'est une majuscule
            c = c + 'a' - 'A'; //on la transforme en minuscule
            texte[i]=c; //on fixe le caractère 
        }
    }
}

//exo6
bool equals(char* t1, char* t2){
    int n1 = length(t1);
    int n2 = length(t2);
    if(n1!=n2) return false; //tailles différentes =>  t1 != t2

    //on regarde chacun des caractères 
    for(int i=0; i<n1; i++){
        if(t1[i]!=t2[i]) return false; //une lettre différente => t1 != t2
    }
    //ici toutes les lettres sont identifiques
    return true; //==> t1 == t2
}

//Exo7
int toInt(char* ch){ 
    //retourne (sous forme d'entier) la valeur entière eprésentée dans la chaine ch 
    int result = 0 ; //résultat final

    //on va ajouter au résultat chacun des chiffres de la gauche vers la droite 
    // en multipliant par 10 à chaque étape
    int n = length(ch); 
    for(int i=0; i<n ; i++){
        char c = ch[i]; //on isole le caractère courant (celui de position i)
        if( c>= '0' && c<='9' /* est-ce que c représente bien un nombre 0 à 9 */) {
            int v = c -'0'; //valeur représentée par ce caractère c
            result = result * 10 + v;
        } else { //erreur , ch ne représente une valeur entière
            return -1;
        }
    }

    return result;
}

//TP2, exo4 : Implémentation de la fonction scanLine
void scanLine(char* buffer, int size){ //on va utiliser getchar() pour lire char par char
    //-> jusqu'au caractère '\n' (touche Enter) <==> fin de saisie
    //-> on va extraire au maximum (size-1) caractère (on laisse la place pour le 0 final dans buffer)

    int pos=0; //position d'écriture du prochain caractère dans le buffer
    //on doit boucler sur getchar() pour capturer chaque caractère et le placer dans buffer[pos]
    //ensuite on augmente pos de 1
    //-> on continue jusqu'à ce que getchar() retourne '\n'
    //==> boucle while !!!!!
    char letter; // ;)
    while(pos<(size-1)){ //pour ne pas saturer le buffer, et laisser une place pour le 0 final
        letter = getchar(); //lecture du prochain caractère
        if(letter == '\n') break; //fin de capture
        buffer[pos]=letter;
        pos++; //position suivante
    }
    //on a pas fini : on doit marquer la fin de la chaine
    buffer[pos]=0;  //ou  = '\0' c'est la même chose
    //ICI: si on a rempli le buffer (pos==size-1 ici), il reste des caractères potentiel dans le tampon clavier
    // ==> ces caractères sont tous ceux écrit jusqu'à ce que l'utilisateur tape sur Enter
    // ==> ces caractères ne doivent pas perturber les prochaines extractions !!!
    // ==> on doit donc purger le tampon clavier :
    while(letter!='\n') letter = getchar(); // :]
}