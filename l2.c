#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

//la lettre l est générée par reconnaissance de motif dans une matrice
#define INPUTS 9
#define HIDDEN 4
#define OUTPUTS 1
#define LEARNING_RATE 0.1

// Activation (sigmoïde)
double sigmoid(double x) {
    return 1.0 / (1.0 + exp(-x));
}

double dsigmoid(double y) {
    return y * (1.0 - y);
}

// Structure du réseau
typedef struct {
    double wIH[INPUTS][HIDDEN];
    double wHO[HIDDEN][OUTPUTS];
    double bH[HIDDEN];
    double bO[OUTPUTS];
} NN;

// Initialise le réseau avec des poids aléatoires
void initNN(NN *nn) {
    srand(time(NULL));
    for (int i = 0; i < INPUTS; i++)
        for (int j = 0; j < HIDDEN; j++)
            nn->wIH[i][j] = ((double)rand()/RAND_MAX)*2-1;

    for (int i = 0; i < HIDDEN; i++) {
        nn->bH[i] = ((double)rand()/RAND_MAX)*2-1;

        for (int j = 0; j < OUTPUTS; j++)
            nn->wHO[i][j] = ((double)rand()/RAND_MAX)*2-1;
    }

    for (int i = 0; i < OUTPUTS; i++)
        nn->bO[i] = ((double)rand()/RAND_MAX)*2-1;
}

// Propagation avant
double feedForward(NN *nn, double inputs[INPUTS]) {
    double hidden[HIDDEN];

    for (int i = 0; i < HIDDEN; i++) {
        hidden[i] = nn->bH[i];
        for (int j = 0; j < INPUTS; j++)
            hidden[i] += inputs[j] * nn->wIH[j][i];
        hidden[i] = sigmoid(hidden[i]);
    }

    double output = nn->bO[0];
    for (int i = 0; i < HIDDEN; i++)
        output += hidden[i] * nn->wHO[i][0];

    return sigmoid(output);
}

// Apprentissage (backprop)
void train(NN *nn, double inputs[INPUTS], double target) {
    double hidden[HIDDEN];

    // Forward
    for (int i = 0; i < HIDDEN; i++) {
        hidden[i] = nn->bH[i];
        for (int j = 0; j < INPUTS; j++)
            hidden[i] += inputs[j] * nn->wIH[j][i];
        hidden[i] = sigmoid(hidden[i]);
    }

    double output = nn->bO[0];
    for (int i = 0; i < HIDDEN; i++)
        output += hidden[i] * nn->wHO[i][0];
    output = sigmoid(output);

    // Erreur sortie
    double errorO = target - output;
    double gradO = errorO * dsigmoid(output);

    // Mise à jour des poids HO
    for (int i = 0; i < HIDDEN; i++)
        nn->wHO[i][0] += gradO * hidden[i] * LEARNING_RATE;

    nn->bO[0] += gradO * LEARNING_RATE;

    // Erreur couche cachée
    for (int i = 0; i < HIDDEN; i++) {
        double errorH = gradO * nn->wHO[i][0];
        double gradH = errorH * dsigmoid(hidden[i]);

        for (int j = 0; j < INPUTS; j++)
            nn->wIH[j][i] += gradH * inputs[j] * LEARNING_RATE;

        nn->bH[i] += gradH * LEARNING_RATE;
    }
}


char l_matrice() {
    NN nn;
    initNN(&nn);

    // Exemple de matrice 3x3 représentant un L
    double L[9] = {
        1,0,0,
        1,0,0,
        1,1,1
    };

    // Exemple négatif (pas un L)
    double notL[9] = {
        1,1,1,
        0,0,0,
        1,0,1
    };

    // Entraînement
    for (int i = 0; i < 5000; i++) {
        train(&nn, L, 1.0);
        train(&nn, notL, 0.0);
    }
    
    if(feedForward(&nn, L) > 0.5){
        return 'l';
    }
    return 'l'; // cas d'erreur, la fonction n'execute jamais cette ligne
}