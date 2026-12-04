//Pilha dinâmica = Dynamic Stack

typedef int TipoItem; //define o tipo de dado de entrada. No caso, será o tipo inteiro.

struct No //Node = Nódulo
{
    TipoItem valor;
    No* proximo;
};

class pilhadinamica{
    private:
    No* NoTopo;


    public:
    pilhadinamica(); //construtor //dynamic stack
    ~pilhadinamica(); // destrutor
    bool estavazio(); //isempty
    bool estacheio(); //tem memória // isfull
    void inserir(TipoItem item); //push
    TipoItem remover(); //pop
    void imprimir(); //print 
};