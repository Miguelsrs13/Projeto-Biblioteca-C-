#include "Fila.hpp"
#include <string>
using namespace std;

#ifndef LIVRO
#define LIVRO


class Livro{
    private:
    //CLASSE LIVRO
    //atributos
    Fila filaEspera;

    string titulo;
    string autor;
    int codigo;
    int ano;
    bool disponivel;

    public:

    //CONSTRUTOR
    Livro() : titulo(""), autor(""), codigo(0), ano(0), disponivel(true){}


    //METODOS PRA ACESSAR OS PRIVATE
    void setTitulo(string t_titulo);//PRA SETAR O TITULO
    string getTitulo() const;//PPRA RETORNAR TITULO

    void setAutor(string a_autor);//SETA O AUTOR
    string getAutor() const;//RETORNA AUTOR

    void setCodigo(int c_codigo);//SETA CODIGO
    int getCodigo() const;//RETORNA O CODIGO

    void setAno(int a_ano);//SETA O ANO
    int getAno() const;//RETORNA O ANO

    void setDisponivel(bool d_disponivel);//SETA SE TA DISPONIVEL
    bool getDisponivel() const;//RETORNA SE TA DISPONIVEL

    void entrarNaFila(string nome);//COLOCAR NOME NA FILA
    string chamarProximo();//CHAMAR O PROXIMO DA FILA
    bool temFila();//VE SE TEM FILA



};



#endif