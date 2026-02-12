#include "Livro.hpp"

//METODOS PRA ACESSAR OS PRIVADOS
void Livro::setTitulo(string t_titulo){
    titulo = t_titulo;
}

string Livro::getTitulo() const{
    return titulo;
}

void Livro::setAutor(string a_autor){
    autor = a_autor;
}

string Livro::getAutor() const{
    return autor;
}

void Livro::setCodigo(int c_codigo){
    codigo = c_codigo;
}

int Livro::getCodigo() const{
    return codigo;
}


void Livro::setAno(int a_ano){
    ano = a_ano;
}

int Livro::getAno() const{
    return ano;
}

void Livro::setDisponivel(bool d_disponivel){
    disponivel = d_disponivel;
}

bool Livro::getDisponivel() const{
    return disponivel;
}

/////////////////////////////////////////////////

void Livro::entrarNaFila(string nome){//INSERE O NOME PRA ENTRAR NA FILA

    filaEspera.enfileirar(nome);//COLOCA A STRING NOME NO ENFILEIRAR DO FILA

}

string Livro::chamarProximo(){//CHAMA O PROXIMO
    
   return filaEspera.desenfileirar();// RETORNA O FILA DESENFILEIRAR PRA MOSTRAR Q ELE TIROU E MOSTRA O PROXIMO
    
}

bool Livro::temFila(){//VERIFICADOR DE FILA
    if(filaEspera.estaVazia()){//SE TA VAZIA, NAO TEM FILA
       return false;//RETORNA FALSE
    }
     return true;//SE TEM RETORNA TRUE
    
}