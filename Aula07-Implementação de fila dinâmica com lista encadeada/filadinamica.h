//Fila Dinâmica = Dinamic Queue

typedef int TipoItem;

class No{
    
    public:
    TipoItem valor;
    No* proximo;
};

class filadinamica{
    private:
    No* primeiro; //front
    No* ultimo; //rear


    public:
    filadinamica(); //Construtor
    ~filadinamica(); //Destrutor
    bool estavazio(); //isEmpty
    bool estacheio(); //isFull
    void inserir(TipoItem item); //queue //push
    TipoItem remover(); //Dequeue //pop
    void imprimir(); //print

};