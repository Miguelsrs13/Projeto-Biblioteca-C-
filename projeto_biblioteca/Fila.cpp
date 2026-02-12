#include "Fila.hpp"



Fila::~Fila(){
    while(!estaVazia()){//ENQUANTO ESTIVER VAZIA
        desenfileirar();// VAI DESENFILEIRAS, TIRAR AS PARADAS
    }
}


bool Fila::estaVazia() const{
    return tam == 0;//SE O TAMANHO FOR ZERO TA VAZIA
}


void Fila::enfileirar(string valor){//ENFILEIRA UMA STRING

    NoFila* novo = new NoFila(valor);//CRIA UM NOVO NO
    if(estaVazia()){//VE SE TA VAZIA
        primeiro = novo;//SE TIVER LINKA O PRIMEIRO E O ULTIMO NO PRO NOVO NO
        ultimo = novo;
        tam++;
    }else{
        //o proximo do ultimo recebe o novo no
        ultimo->proximo = novo;
        ultimo  = novo;//AGORA ATUALIZA O ULTIMO PRO NOVO
        tam++;
    }
}

string Fila::desenfileirar(){
    if(estaVazia()){// SE TA VAZIA
        throw runtime_error("NAO EXISTE UMA LISTA");//LANCA ERRO
    }

    NoFila* temp = primeiro;//CRIA UM TEMP
    string dados = primeiro->dado;//CRIADO PRA RETORNAR O REMOVIDO DPS
    primeiro = primeiro->proximo;//ATUALIZA O PRIMEIRO PRO PROXIMO DELE
    if(primeiro == nullptr){//VE SE O PRIMEIRO E NULLPTR
        ultimo = nullptr;//SE FOR ULTIMO VIRA NULLPTR TBM
    }
    delete temp;//AGR Q O PRIMEIRO VIROU O PROXIMO DELE, O TEMP FICOU LINKADO NO PRIMEIRO ORIGINAL AINDA, AI A GENTE SO PRECISAR DELETAR ELE
    tam--;
    return dados;

}

void Fila::exibirPrimeiro(){//exibe primeiro

    if(estaVazia()){
        throw runtime_error("A FILA ESTA VAZIA");//SE TA VAZIA LANCA ERRO
    }
    
    cout << primeiro->dado << endl;//EXIBE SO O PRIMEIRO DADO;
}