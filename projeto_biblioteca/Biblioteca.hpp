#include "Lista.hpp"

#ifndef BIBLIOTECA
#define BIBLIOTECA


//EU ENTENDI ESSA CLASSE COMO MAIS MANIPULACAO DOS METODOS JA CRIADOS
class Biblioteca
{

private:
    //ATRIBUTO DA LISTA, PQ TEMQ USAR NA HORA DE MANIPULAR NO CPP
    Lista acervo;

public:
    void adicionarLivro(string titulo, string autor, int codigo, int ano);//ADICIONA LIVRO
    void removerLivro(int codigo);//REMOVE O LIVRO DE ACORDO COM O CODIGO
    void buscar(int codigo);//BUSCA DE ACORDO COM O CODIGO
    void buscar(string autor);//BUSCA DE ACORDO COM O AUTOR, MESMO NOME DE FUNCAO, PARAMETROS DIFERENTES
    void listarTodos();//LISTA TODOS
    void listarDisponivel();//LISTA APENAS OS DISPONIVEIS
    void listarEmprestados();//LISTA OS EMPRESTADOS
    bool realizarEmprestimo(int codigo);//REALIZA EMPRESTIMO PELO CODIGO
    void realizarDevolucao(int codigo);//REALIZA DEVOLUCAO
    void adicionarFila(string nome, int codigo);//ADICIONA NA FILA
    void consultarFila(int codigo);//CONSULTA NA FILA

    
    int getTotalLivros();//RETORNA O TOTAL DE LIVROS
    int getLivrosDisponiveis();//RETORNA O TOTAL DE LIVROS DISPONIVEIS
    int getLivrosEmprestados();//RETORNA OS LIVROS EMPRESTADOS
    int exibirTotalLivrosComFila();//EXIBE O TOTAL DE LIVROS COM FILA


};

#endif