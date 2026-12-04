#include <iostream>
#include "pilha_dinamica.h"
#include <cstddef> //NULL 

using namespace std;

    pilhadinamica::pilhadinamica() //construtor //dynamic stack
    {
        NoTopo = NULL;
    }

    pilhadinamica::~pilhadinamica() // destrutor
    {
        No* NoTemp;
        while(NoTopo != NULL){
            NoTemp = NoTopo;
            NoTopo = NoTopo->proximo;
            delete NoTemp;
        }
    }

    bool pilhadinamica::estavazio() //isempty
    {
        return(NoTopo == NULL);
    }

    bool pilhadinamica::estacheio() //tem memória // isfull
    {
        No* NoNovo;
        try{
            NoNovo = new No;
            delete NoNovo;
            return false;
        }catch(bad_alloc exception){  //bad alloc geralmente é para mostrar que não existe espaço na memória
            return true;
        }
    }

    void pilhadinamica::inserir(TipoItem item) //push
    {
        if(estacheio()){
            cout << "A pilha está cheia!\n";
            cout << "Não foi possível inserir o elemento\n";
        }else{
            No* NoNovo = new No;
            NoNovo->valor = item;
            NoNovo->proximo = NoTopo;
            NoTopo = NoNovo;
        }
    }

    TipoItem pilhadinamica::remover() //pop
    {
        if(estavazio()){
            cout << "A pilha está vazia!\n";
            cout << "Não foi possível remover nenhum elemento\n";
            return 0;
        }else{
            No* NoTemp;
            NoTemp = NoTopo;
            TipoItem item = NoTopo->valor;
            NoTopo = NoTopo->proximo;
            delete NoTemp;
            return item;
        }
    }

    void pilhadinamica::imprimir() //print 
    {
        No* NoTemp = NoTopo;
        cout << "[";
        while(NoTemp != NULL){
            cout << NoTemp->valor << " ";
            NoTemp = NoTemp->proximo;
        }

        cout << " ]\n";
    }