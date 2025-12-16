#include <iostream>
#include <chrono>

#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"

#include "filtros.h"

int main() {
    int width, height, bpp;
    unsigned char* img = stbi_load("imagem.jpg", &width, &height, &bpp, STBI_rgb);

    if (!img) {
        std::cerr << "Erro ao carregar imagem\n";
        return 1;
    }

    auto inicio = std::chrono::high_resolution_clock::now();

    filtroVerde(img, 0, width * height * 3);
    // inverterCores(img, 0, width * height * 3);

    auto fim = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> tempo = fim - inicio;

    std::cout << "Tempo sequencial: " << tempo.count() << " s\n";

    stbi_write_jpg("saidas/saida_sequencial.jpg", width, height, 3, img, 100);
    stbi_image_free(img);

    return 0;
}
