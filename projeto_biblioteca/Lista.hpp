#include "Livro.hpp"

#ifndef LISTA
#define LISTA

//ESTRUTURA NO DA LISTA
struct NoLista{
    NoLista* proximo;
    Livro  dados; // TIPO LIVRO, INSTANCIA 

    //CONSTRUTOR NOLISTA
    NoLista(Livro valor) : proximo(nullptr), dados(valor){}
};

class Lista{
    private:
    NoLista* cabeca;
    NoLista* cauda;
    int tam;
    public: 
    //CONSTRUTOR DA LISTA, USEI ENCADEADA
    Lista() : cabeca(nullptr), cauda(nullptr), tam(0){}
    //DESTRUTOR
    ~Lista();


    void adicionarlivro(Livro valor); // FUNCAO PARA ADICIONAR UM LIVRO
    Livro removerInicio(); // FUNCAO PARA REMOVER INICIO, CRIADA PRA SER USADA EM REMOVER VALOR
    bool estaVazia(); // VERIFICACAO SE ESTA VAZIA
    Livro removerValor(Livro valor); // REMOVER VALOR, CRIADO PRA REMOVER DE ACORDO COM O COD
    Livro* buscarLivro(int codigo); // BUSCADOR DE LIVRO PELO CODIGO
    void buscarLivro(string autor); // BUSCADOR DE LIVRO PELO AUTOR
    void listarTodos(); // LISTA TODOS OS LIVROS
    void listarDisponiveis(); //LISTAR TODOS OS LIVROS DISPONIVEIS
    void listarEmprestadoss(); // LISTAR LIVROS EMPRESTADOS


    int getTamanho(); // RETORNA O TAMANHO DA LISTA
    int contarDisponiveis(); // CONTA OS DISPONIVEIS PRO RELATORIO
    int contarEmprestados(); // CONTA OS EMPRESTADOS PARA O RELATORIO
    int contarLivrosComFila(); // CONTA A QUANTIDADE DE LIVROS COM FILA

};


#endif