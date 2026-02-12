#ifndef FILA
#define FILA
#include <iostream>
#include <string>
using namespace std;   


//STRUCT NO FILA
struct NoFila{

    string dado;
    NoFila* proximo;

    //CONSTRUTOR FILA
    NoFila(string valor) : dado(valor), proximo(nullptr) {}
};

class Fila{
    private:
    //PONTEIRO PRO ULTIMO, INICIO, E TAMANHO
    NoFila* primeiro;
    NoFila* ultimo;
    int tam;

    public:
    //CONSTRUTOR DA FILA
    Fila() : primeiro(nullptr), ultimo(nullptr), tam(0) {}
    ~Fila();

    //ENFILEIRADOR, ENFILEIRA VALOR
    void enfileirar(string valor);
    //EXIBE O PRIMEIRO DA FILA
    void exibirPrimeiro();
    //DESENFILEIRA
    string desenfileirar();
    //VE SE TA VAZIA
    bool estaVazia() const;
};

#endif