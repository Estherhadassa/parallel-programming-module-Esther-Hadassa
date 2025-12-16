#include "filtros.h"

void filtroVerde(unsigned char* img, int inicio, int fim) {
    for (int i = inicio; i < fim; i += 3) {
        img[i] = 0;
        img[i + 2] = 0;
    }
}

void inverterCores(unsigned char* img, int inicio, int fim) {
    for (int i = inicio; i < fim; i++) {
        img[i] = 255 - img[i];
    }
}
