#include <iostream>
#include <stdio.h>
#include <stdlib.h>

using namespace std;

int main() {
    cout << "Qual é o seu nome?" << endl;
    string nome;
    getline(cin, nome);
    printf("Olá, %s! Seja bem-vindo(a)!\n", nome.c_str());
    system("pause");
}
