#include <iostream>
#include "filadinamica.h"
#include <cstddef>
#include <new>

using namespace std;

    filadinamica::filadinamica() //Construtor
    {
        primeiro = NULL;
        ultimo = NULL;
    }
    filadinamica::~filadinamica() //Destrutor
    {
        No* temp;
        while(primeiro != NULL){
            temp = primeiro;
            primeiro = primeiro->proximo;
            delete temp;
        }
        ultimo=NULL;
    }
    bool filadinamica::estavazio() //isEmpty
    {
        return(primeiro==NULL);
    }
    bool filadinamica::estacheio() //isFull
    {
        No* temp;
        try{
            temp = new No;
            delete temp;
            return false;
        }catch(bad_alloc exception){
            return true;
        }
    }
    void filadinamica::inserir(TipoItem item) //queue //push
    {
        if(estacheio()){
            cout << "A fila está cheia!\n";
            cout << "Não foi possível inserir este elemento!\n";
        }else{
            No* NoNovo = new No;
            NoNovo->valor = item;
            NoNovo->proximo=NULL;
            if(primeiro == NULL){
                primeiro = NoNovo;
            }else{
                ultimo->proximo = NoNovo;
            }
            ultimo = NoNovo;
        }
    }
    TipoItem filadinamica::remover() //Dequeue //pop
    {
        if(estavazio()){
            cout << "A fila está vazia!\n";
            cout << "Não há elementos a serem removidos.\n";
            return 0;
        } else{
            No* temp = primeiro;
            TipoItem item = primeiro->valor;
            primeiro = primeiro->proximo;
            if(primeiro==NULL){
                ultimo = NULL;
            }
            delete temp;
            return item;

        }
    }
    void filadinamica::imprimir() //print
    {
        No* temp = primeiro;
        cout << "Fila = [";
        while(temp != NULL){
            cout << temp->valor << " ";
            temp = temp->proximo;
        }
        cout << "]\n";
    }