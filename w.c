//la lettre w est générée par calcul dans trois boucles imbriquées
char triple_boucle_w() {
    int ecrit = 0;
    char lettre = '0';

    while (ecrit != 1) {
        lettre += 5;
        //printf("."); //a decommenter pour voir l'attente
        if (lettre > 'z') {
            lettre = '0' + (lettre - 'z' - 1);
        }
        while (ecrit != 1) {
            lettre -= 3;
            //printf("."); //a decommenter pour voir l'attente
            if (lettre > 'z') {
                lettre = '0' + (lettre - 'z' - 1);
            }
            while (ecrit != 1) {
                //printf("."); //a decommenter pour voir l'attente
                lettre += 2;
                if (lettre > 'z') {
                    lettre = '0' + (lettre - 'z' - 1);
                }
                if (lettre == 'w') {
                    return lettre;
                    ecrit = 1;
                }
            }
        }
    }

    return 'w'; //cas erreur, fonction n'execute jamais cette ligne 
}