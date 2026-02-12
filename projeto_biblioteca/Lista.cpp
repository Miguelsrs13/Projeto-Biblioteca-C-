
#include "Lista.hpp"
using namespace std;

//DESTRUTOR DA LISTA
Lista::~Lista()
{
    while (!estaVazia())//ENQUANTO A LISTA FOR DIFERENTE DE VAZIA
    {
        removerInicio();//ELE VAI FICAR REMOVENDO O INICIO
    }
}

bool Lista::estaVazia()
{
    return tam == 0; // TAMANHO IGUAL A ZERO
}

void Lista::adicionarlivro(Livro valor)//ADICIONA O LIVRO 
{

    NoLista *novo = new NoLista(valor);//CRIO UM NOVO NO PRIMEIRO
    if (estaVazia())
    {
        // SE ESTIVER VAZIA EU LINK O NOVO NO CRIADO A CABECA E CAUDA, PQ AMBOS VAO APONTAR PRO MESMO NO
        cabeca = novo;
        cauda = novo;
        tam++;
    }
    else
    {
        //O PROXIMO DO NOVO RECEBE CABECA
        novo->proximo = cabeca;
        //CABECA VIRA O NOVO NO
        cabeca = novo;
        tam++;
    }
}

Livro Lista::removerInicio()
{
    if (estaVazia())
    {
        throw runtime_error("NAO A UMA LISTA");//SE A LISTA TA VAZIA LANCA ERRO
    }

    //CRIA UM NO TEMPORARIO QUE APONTA PRA CABECA
    NoLista *temp = cabeca;
    Livro dados = temp->dados;//CRIADO PRA RETORNAR OS DADOS DEPOIS
    cabeca = cabeca->proximo;// CABECA E ATUALIZADA PRO PROXIMO DELA

    delete temp;// AGORA Q CABECA E O PROXIMO, O TEMP FICA LINKADO AINDA A ANTIGA CABECA, ASSIM PODENDO SER DELETADA
    tam--;
    return dados;//RETORNA O NO APAGADO
}

Livro Lista::removerValor(Livro valor)//REMOVEDOR DE LIVRO PELO VALOR
{
    if (estaVazia())
    {
        throw runtime_error("NAO TEM UMA LISTA AQ");// SE TA VAZIA LANCA UM ERRO
    }
    if (cabeca->dados.getCodigo() == valor.getCodigo())//AQ VE SE O DADOS DA CABECA COINCIDEM COM O VALOR ALVO
    {
        return removerInicio();//SE BATER APENAS REMOVE O INCIO
    }
    NoLista *temp = cabeca;//CRIA UM NO TEMP PRA COMECAR A PERCORRER DE CABECA
    while (temp->proximo != nullptr && temp->proximo->dados.getCodigo() != valor.getCodigo())//AQ ENQUANTO O PROXIMO DE TEMP FOR DIFERENTE DE NULO E OS DADOS DO PROXIMO FOR DIFERENTE DE VALOR
    {
        temp = temp->proximo;//O TEMP VAI PERCORRENDO
    }

    if (temp->proximo == nullptr)
    {
        throw runtime_error("LIVRO NAO ENCONTRADO");// SE PERCORREU E FOR NULO O PROXIMO, LANCA O ERRO
    }

    NoLista *deletar = temp->proximo; // CRIA UM NO DELETAR, Q RECEBE O PROXIMO TEMP
    Livro dados = deletar->dados; // LINK DADOS COM O DADOS DE DELETAR PRA DEPOIS RETORNAR

    if (deletar == cauda)// AQ SE DELETAR FOR IGUAL A CAUDA
    {
        cauda = temp;// A CAUDA RECEBE O TEMP
    }

    temp->proximo = deletar->proximo;//O PROXIMO DE TEMP PASSA PRO PROXIMO DO DELETAR, SOBRANDO A LINKAGEM DO DELETAR
    delete deletar;// PODENDO ASSIM FAZENDO COM Q A GENTE SO DELETA O DELETAR
    tam--;

    return dados; // RETORNA OS DADOS
}

Livro* Lista::buscarLivro(int codigo){//BUSCANDO DE ACORDO COM O CODIGO
    for(NoLista* temp = cabeca; temp != nullptr; temp = temp->proximo){//FOR Q PERCORRE TODA A LISTA
        if(codigo == temp->dados.getCodigo()){//SE O CODIGO FOR IGUAL AO CODIGO
            return &temp->dados;//RETORNA O ENDERECO DESSE DADO
        }
    }
    return nullptr;// SE NAO NULLPTR
}


void Lista::buscarLivro(string autor)//BUSCANDO PELO AUTOR, UMA FUNCAO DE MESMO NOME, MAS COM PARAMETROS DIFERENTES
{

    for (NoLista *temp = cabeca; temp != nullptr; temp = temp->proximo)//PERCORRE A LISTA
    {
        if (autor == temp->dados.getAutor())//PEGA O AUTOR E VERIFICA SE BATE COM OS DADOS DO GETAUTOR
        {
            //IMPRESSAO
            cout << "Autor: " << temp->dados.getAutor() << endl;
            cout << "Livro: " << temp->dados.getTitulo() << endl;
        }
        else//SE NAO BATER, NAO ACHOU
        {
            cout << "Livro nao encontrado";
        }
    }
}

void Lista::listarTodos()
{

    for (NoLista *temp = cabeca; temp != nullptr; temp = temp->proximo)//PERCORRE A LISTA
    {
        //IMPRIME OS DADOS
        cout << "Livro: " << temp->dados.getTitulo() << endl;
        cout << "Autor: " << temp->dados.getAutor() << endl;
        cout << "Ano: " << temp->dados.getAno() << endl;
        cout << "Codigo: " << temp->dados.getCodigo() << endl;
        cout << endl;
    }
}

void Lista::listarDisponiveis()
{

    for (NoLista *temp = cabeca; temp != nullptr; temp = temp->proximo)//PERCORRE A LISTA
    {
        if (temp->dados.getDisponivel() == true)//VERIFICA SE TA DISPONIVEL
        {
            //IMPRIME SE TIVER
            cout << "Livro: " << temp->dados.getTitulo() << endl;
            cout << "Autor: " << temp->dados.getAutor() << endl;
            cout << "Ano: " << temp->dados.getAno() << endl;
            cout << "Codigo: " << temp->dados.getCodigo() << endl;
            cout << endl;
        }
    }
}

void Lista::listarEmprestadoss()
{
 
    for (NoLista *temp = cabeca; temp != nullptr; temp = temp->proximo)//PERCORRE A LISTA
    {
        if (temp->dados.getDisponivel() == false)// SE TIVER FALSE E PQ NAO TA DISPONIVEL, ENTAO TA EMPRESTADO
        {
            //IMPRIME OS EMPRESTADOS
            cout << "Livro: " << temp->dados.getTitulo() << endl;
            cout << "Autor: " << temp->dados.getAutor() << endl;
            cout << "Ano: " << temp->dados.getAno() << endl;
            cout << "Codigo: " << temp->dados.getCodigo() << endl;
            cout << endl;
        }
    }
}


int Lista::getTamanho()//SO PRA RETORNAR O TAMANHO DA LISTA
{
    return tam;
}

int Lista::contarDisponiveis()
{
    int contador = 0;//INICIALIZA O CONTADOR
    for (NoLista *temp = cabeca; temp != nullptr; temp = temp->proximo)//PERCORRE
    {
        if (temp->dados.getDisponivel() == true)//VERIFICA SE TA DISPONIVEL
        {
            contador++;// SE SIM INCREMENTA NO CONTADOR
        }
    }
    return contador;// RETORNA O CONTADOR
}

int Lista::contarEmprestados()
{
    int contador = 0;
    for (NoLista *temp = cabeca; temp != nullptr; temp = temp->proximo)
    {
        if (temp->dados.getDisponivel() == false)//SE NAO TA DISPONIVEL, Q NO CASO E FALSE
        {
            contador++;//INCREMENTA TAMBEM
        }
    }
    return contador;
}


int Lista::contarLivrosComFila() {
    int contador = 0;
    for (NoLista* temp = cabeca; temp != nullptr; temp = temp->proximo) {
        
        if (temp->dados.temFila()) {//VERIFICA SE TEM FILA
            contador++;//INCREMENTA SE TIVER
        }
    }
    return contador;
}