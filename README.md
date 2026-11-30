# 📚 Sistema de Biblioteca em C++

![C++](https://img.shields.io/badge/C%2B%2B-7C3AED?style=for-the-badge&logo=cplusplus&logoColor=white)
![POO](https://img.shields.io/badge/POO-4F46E5?style=for-the-badge)
![Estruturas de Dados](https://img.shields.io/badge/Estruturas_de_Dados-2563EB?style=for-the-badge)

Sistema completo de gerenciamento de biblioteca via terminal desenvolvido inteiramente em **C++**, aplicando conceitos de **Programação Orientada a Objetos (POO)** e **Estruturas de Dados** implementadas do zero (`Lista` e `Fila`).

---

## ✨ Funcionalidades

- **Gerenciamento de Acervo**:
  - Cadastro e remoção de livros por código;
  - Busca por código ou por autor (sobrecarga de métodos);
  - Listagem completa ou filtrada por disponibilidade.
- **Controle de Empréstimos e Devoluções**:
  - Registro de empréstimos e atualização automática de disponibilidade.
- **Fila de Espera**:
  - Inclusão e consulta de leitores aguardando exemplares emprestados.
- **Relatórios**:
  - Total de livros cadastrados, disponíveis, emprestados e itens com fila de espera.

---

## 🗂️ Estrutura do Projeto

| Arquivo | Descrição |
| :--- | :--- |
| `Livro.hpp` / `Livro.cpp` | Representação da entidade livro e seus atributos |
| `Lista.hpp` / `Lista.cpp` | Estrutura de lista para armazenamento e manipulação do acervo |
| `Fila.hpp` / `Fila.cpp` | Estrutura de fila para controle de espera por livros emprestados |
| `Biblioteca.hpp` / `Biblioteca.cpp` | Regras de negócio, buscas, empréstimos e relatórios |
| `main.cpp` | Interface interativa via menu no terminal |

---

## 🚀 Como Compilar e Executar

Com o compilador `g++` instalado:

```bash
cd projeto_biblioteca
g++ main.cpp Biblioteca.cpp Lista.cpp Fila.cpp Livro.cpp -o biblioteca
./biblioteca
```

---

Desenvolvido por **[Miguelsrs13](https://github.com/Miguelsrs13)** 💜
