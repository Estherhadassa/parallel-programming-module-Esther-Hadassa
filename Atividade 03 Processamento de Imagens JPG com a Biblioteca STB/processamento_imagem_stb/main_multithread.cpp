#include <iostream>
#include <chrono>
#include <thread>
#include <vector>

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

    int total = width * height * 3;
    int numThreads = std::thread::hardware_concurrency();
    int bloco = total / numThreads;

    auto inicio = std::chrono::high_resolution_clock::now();

    std::vector<std::thread> threads;
    for (int i = 0; i < numThreads; i++) {
        int start = i * bloco;
        int end = (i == numThreads - 1) ? total : start + bloco;
        threads.emplace_back(filtroVerde, img, start, end);
    }

    for (auto& t : threads) {
        t.join();
    }

    auto fim = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double> tempo = fim - inicio;

    std::cout << "Tempo multithread: " << tempo.count() << " s\n";

    stbi_write_jpg("saidas/saida_multithread.jpg", width, height, 3, img, 100);
    stbi_image_free(img);

    return 0;
}
