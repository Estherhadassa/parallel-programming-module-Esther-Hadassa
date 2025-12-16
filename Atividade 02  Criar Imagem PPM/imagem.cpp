#include <iostream>
#include <fstream>
using namespace std;

int main()
{
    int width = 3;
    int height = 3;

    ofstream image_out("vermelho.ppm", ios::binary);

    if (!image_out)
    {
        cerr << "Erro ao criar arquivo!" << endl;
        return 1;
    }

    image_out << "P3\n";
    image_out << width << " " << height << "\n";
    image_out << "255\n";

    for (int i = 0; i < height; i++)
    {
        for (int j = 0; j < width; j++)
        {
            if (j < width / 2)
            {
                // metade esquerda vermelha
                image_out << "255 0 0   ";
            }
            else
            {
                // metade direita branca
                image_out << "255 255 255   ";
            }
        
    }
    image_out << "\n";
}

image_out.close();
return 0;
}
