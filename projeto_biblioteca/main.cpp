#include <iostream>
#include "Biblioteca.hpp"

using namespace std;

int main()
{

    Biblioteca biblioteca;
    string titulo;
    string autor;
    string nome;
    int ano;
    int codigo;
    int decisao = 0;

    do
    {

        cout << endl;
        cout << "SISTEMA BIBLIOTECA";
        cout << endl;

        cout << "1.Gerenciar Acervo" << endl;
        cout << "2.Emprestimos" << endl;
        cout << "3.Fila de Espera" << endl;
        cout << "4.Relatorios" << endl;
        cout << "5.Sair" << endl;
        cin >> decisao;
        cin.ignore();

        // GERENCIADOR DE ACERVO
        if (decisao == 1)
        {

            do
            {

                cout << endl;
                cout << "GERENCIADOR DE ACERVO";
                cout << endl;

                cout << "1.Adicionar Item" << endl;
                cout << "2.Remover Item" << endl;
                cout << "3.Buscar por Codigo" << endl;
                cout << "4.Buscar por Autor" << endl;
                cout << "5.Listar Todos os Itens" << endl;
                cout << "6.Listar Itens Disponiveis" << endl;
                cout << "7.Sair" << endl;
                cin >> decisao;
                cin.ignore();

                if (decisao == 1)
                {
                    cout << "Digite o titulo do livro: ";
                    getline(cin, titulo);
                    cout << "Digite o autor do livro: ";
                    getline(cin, autor);
                    cout << "Digite o ano do livro: ";
                    cin >> ano;
                    cout << "Digite o codigo do livro: ";
                    cin >> codigo;

                    biblioteca.adicionarLivro(titulo, autor, codigo, ano);
                }
                else if (decisao == 2)
                {
                    cout << "Digite o codigo do livro que deseja remover: ";
                    cin >> codigo;
                    biblioteca.removerLivro(codigo);
                }
                else if (decisao == 3)
                {
                    cout << "Digite o codigo do livro que voce busca: ";
                    cin >> codigo;
                    biblioteca.buscar(codigo);
                }
                else if (decisao == 4)
                {
                    cout << "Digite o autor do livro que voce busca: ";
                    getline(cin, autor);
                    biblioteca.buscar(autor);
                }
                else if (decisao == 5)
                {
                    cout << "TODOS OS LIVROS NO ACERVO" << endl;
                    cout << endl;
                    biblioteca.listarTodos();
                }
                else if (decisao == 6)
                {
                    cout << "TODOS OS LIVROS DISPONIVEIS" << endl;
                    cout << endl;
                    biblioteca.listarDisponivel();
                }

            } while (decisao != 7);

            cout << "Voltando ao menu principal" << endl;
        }

        // EMPRESTIMOS
        else if (decisao == 2)
        {

            do
            {

                cout << endl;
                cout << "EMPRESTIMOS";
                cout << endl;

                cout << "1.Realizar Emprestimo" << endl;
                cout << "2.Realizar Devolucao" << endl;
                cout << "3.Listar Itens Emprestados" << endl;
                cout << "4.Sair" << endl;
                cin >> decisao;
                cin.ignore();

                if (decisao == 1)
                {
                    cout << "Digite o codigo do livro que deseja pegar emprestado: ";
                    cin >> codigo;
                    biblioteca.realizarEmprestimo(codigo);
                }
                else if (decisao == 2)
                {
                    cout << "Digite o codigo do livro que deseja devolver; ";
                    cin >> codigo;
                    biblioteca.realizarDevolucao(codigo);
                }
                else if (decisao == 3)
                {
                    cout << "TODOS OS LIVROS EMPRESTADOS" << endl;
                    biblioteca.listarEmprestados();
                }

            } while (decisao != 4);
            cout << "Voltando ao menu principal" << endl;
        }
        // FILA DE ESPERA
        else if (decisao == 3)

        {

            do
            {

                cout << endl;
                cout << "FILA DE ESPERA";
                cout << endl;

                cout << "1.Adicionar a Fila de Espera" << endl;
                cout << "2.Consultar Fila de um Item" << endl;
                cout << "3.Sair" << endl;
                cin >> decisao;
                cin.ignore();

                if(decisao == 1){
                    cout << "Entrando na fila de espera, digite seu nome: ";
                    getline(cin, nome);
                    cout << "Digite o codigo do livro desejado: ";
                    cin >> codigo;
                    biblioteca.adicionarFila(nome, codigo);
                }else if(decisao == 2){
                    cout << "Digite o codigo do livro que voce deseja consultar a fila: ";
                    cin >> codigo;
                    biblioteca.consultarFila(codigo);
                }

            } while (decisao != 3);
            cout << "Voltando ao menu principal " << endl;
        }

        else if (decisao == 4)
        {

            do
            {


                
        cout << endl;
        cout << "RELATORIOS";
        cout << endl;

        cout << "1.Total de Itens no Acervo" << endl;
        cout << "2.Total de Itens Disponiveis" << endl;
        cout << "3.Total de Itens Emprestados" << endl;
        cout << "4.Itens com Fila de Espera" << endl;
        cout << "5.Sair" << endl;
        cin >> decisao;
        cin.ignore();

        if(decisao == 1){
            cout << "TOTAL DE ITENS NO ACERVO: " << biblioteca.getTotalLivros() << endl;
            
        }else if(decisao == 2){
            cout << "TOTAL DE ITENS DISPONIVEIS: " << biblioteca.getLivrosDisponiveis() << endl;
            
        }else if(decisao == 3){
            cout << "TOTAL DE ITENS EMPRESTADOS: " << biblioteca.getLivrosEmprestados() << endl;
            
        }else if(decisao == 4){
            cout << "TOTAL DE ITENS COM FILA DE ESPERA: " << biblioteca.exibirTotalLivrosComFila() << endl;
            
        }
            } while (decisao != 5);
            cout << "Voltando ao menu principal" << endl;
        }

    } while (decisao != 5);

    cout << "Saiu do programa";

    return 0;
}