#include <iostream>
#include "Biblioteca.hpp"

void Biblioteca::adicionarLivro(string titulo, string autor, int codigo, int ano)
{
    
    Livro livro;//INSTANCIA A CLASSE LIVRO
    //USA O SET PRA SETAR OS VALORES Q SERAO PASSADOS
    livro.setDisponivel(true);
    livro.setTitulo(titulo);
    livro.setAutor(autor);
    livro.setAno(ano);
    livro.setCodigo(codigo);

    acervo.adicionarlivro(livro);//ADICIONA O LIVRO COM AS INFORMACOES USANDO O ADICIONAR LIVRO DA LISTA

    //EXIBE AS INFOS
    cout << endl << "Livro: " << livro.getTitulo() << " adicionado" << endl;
    cout << "Autor: " << livro.getAutor() << endl;
    cout << "Ano: " << livro.getAno() << endl;
    cout << "Codigo: " << livro.getCodigo() << endl;
}

void Biblioteca::removerLivro(int codigo) // REMOVE O LIVRO PELO CODIGO
{

    Livro temp;//CRIA UM LIVRO TEMP
    temp.setCodigo(codigo);//SETA O CODIGO DO LIVRO Q EU QUERO ACHAR
    temp = acervo.removerValor(temp);// TEMP AGR RECEBE O REMOVER VAMOR, Q VAI SER O CODIGO DE TEMP
    cout << "Livro removido: " << temp.getTitulo() << endl;//MOSTRA O LIVRO REMOVIDO
}

void Biblioteca::buscar(int codigo)
{

    Livro *encontrado = acervo.buscarLivro(codigo);//CRIO UM PONTEIRO ENCONTRADO Q RECEBE A FUNCAO DE BUSCAR LIVRO PELO CODIGO DA LISTA
    if (encontrado != nullptr)//SE FOR DIFERENTE DE NULLPTR ELE ENCONTROU
    {
        cout << endl;
        cout << "LIVRO ENCONTRADO" << endl;
        cout << "Livro: " << encontrado->getTitulo() << endl;
        cout << "Autor: " << encontrado->getAutor() << endl;
        cout << "Ano: " << encontrado->getAno() << endl;
        cout << "Codigo: " << encontrado->getCodigo() << endl;
    }
    else// SE NAO DIFERENTE DE NULL, ELE NAO ENCONTROU
    {
        cout << "Livro nao encontrado" << endl;
    }
}

void Biblioteca::buscar(string autor)
{
    cout << "LIVROS ENCONTRADOS DO AUTOR PESQUISADO: " << endl;
    acervo.buscarLivro(autor);//AQ SO EXIBO OS LIVROS DO AUTOR PESQUISADO, USANDO O BUSCAR LIVRO POR STRING DA LISTA
}

bool Biblioteca::realizarEmprestimo(int codigo)
{
    Livro *livro = acervo.buscarLivro(codigo);//PRA REALIZAR A GENTE BUSCA O LIVRO PELO COD, E AI A GENTE VERIFICA
    
    if (livro == nullptr)//SE O LIVRO FOR NULLPTR
    {
        cout << "Livro nao encontrado" << endl;//NAO ACHA O LIVRO
        return false; 
    }

    if (livro->getDisponivel() == true)// SE NAO FOR NULL E FOR TRUE, QUER DIZER Q TA DISPONIVEL
    {
        livro->setDisponivel(false);//COMO VAI SER EMPRESTADO A GENTE TEMQ SETAR FALSE, PQ NAO VAI MAIS TA DISPONIVEL
        cout << "Sucesso, Livro emprestado: " << livro->getTitulo() << endl;//FALA Q FOI EMPRESTADO E MOSTRA O TITULO
        return true; 
    }
    else
    {
        cout << "O livro " << livro->getTitulo() << " ja esta emprestado " << endl;//SE NAO FOR TRUE, JA TA EMPRESTADO
        return false;
    }
}

void Biblioteca::realizarDevolucao(int codigo)//REALIZA DEVOLUCAO
{

    Livro *livro = acervo.buscarLivro(codigo);//BUSCA POR CODIGO
    if (livro == nullptr)//SE FOR NULLPTR, NAO ACHOU O LIVRO
    {
        cout << "Livro nao encontrado";
        return;
    }

    livro->setDisponivel(true);// SETA PRA TRUE DNV PQ VAI SER DEVOLVIDO
    if (livro->temFila())// VE SE TEM FILA
    {
        string proximo = livro->chamarProximo();//SE TIVER CHAMA O PROXIMO
        cout << "Livro devolvido! O usuario " << proximo << " da fila foi notificado.";//EXIBE O PROXIMO Q FOI CHAMADO, Q TA DENTRO DA VARIAVEL STRING
    }
    else//SE NAO TIVER PROXIMO, SO DEVOLVE O LIVRO 
    {
        cout << "Livro devolvido ao acervo";
    }
}



void Biblioteca::adicionarFila(string nome, int codigo){//ADICIONA A FILA
    Livro* livro = acervo.buscarLivro(codigo);// FAZ UM PONTEIRO LIVRO RECEBER O BUSCADOR
    if(livro==nullptr){// SE FOR NULO, NAO ACHA O LIVRO
        cout << "Livro nao encontrado";
        return ;
    }

    //SE NAO FOR NULO, ENTRA NA FILA COM NOME E CODIGO DO LIVRO Q QUER
    livro->entrarNaFila(nome);//AQ VAI O NOME DA PESSOA COLOCAR
    cout << "Nome adicionado a fila de espera com sucesso";
}

void Biblioteca::consultarFila(int codigo){//CONSULTA FILA DO LIVRO PELO COD

    Livro* livro = acervo.buscarLivro(codigo);//LIVRO RECEBE O BUSCADOR DNV
    if(livro==nullptr){// SE FOR NULO NAO ACHA LIVRO
        cout << "Livro nao encontrado";
        return ;
    }

    //SE ACHA, VE SE TEM FILA
    if (livro->temFila()) {
        //FALA SE EXISTE
        cout << "Existe uma fila de espera para este livro." << endl;
    } else {
        //SE NAO TIVER, NAO TEM NINGUEM NA FILA
        cout << "Nao ha ninguem na fila de espera." << endl;
    }

}

/// METODOS DE LISTAGEM,TUDO LINKADO COM OS EXIBIR DA LISTA
void Biblioteca::listarTodos()
{
    acervo.listarTodos();
}

void Biblioteca::listarDisponivel(){
    acervo.listarDisponiveis();
}


void Biblioteca::listarEmprestados(){
    acervo.listarEmprestadoss();
}


//RETORNA A QUANTIDADE DE LIVROS Q ESTAO DISPONIVEIS, EMPRESTADOS, E COM FILA
int Biblioteca::getTotalLivros(){
    return acervo.getTamanho();
}

int Biblioteca::getLivrosDisponiveis(){
    return acervo.contarDisponiveis();
}

int Biblioteca::getLivrosEmprestados(){
    return acervo.contarEmprestados();
}

int Biblioteca::exibirTotalLivrosComFila() {
    return acervo.contarLivrosComFila();
    
}