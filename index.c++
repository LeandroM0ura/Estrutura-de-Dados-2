#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;


// BUBBLE SORT
void bubbleSort(int vetor[], int tamanho, int &comparacoes, int &trocas)
{
    comparacoes = 0;
    trocas = 0;

    for (int i = 0; i < tamanho - 1; i++)
    {
        for (int j = 0; j < tamanho - i - 1; j++)
        {
            comparacoes++;

            if (vetor[j] > vetor[j + 1])
            {
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;

                trocas++;
            }
        }
    }
}


// FUNÇÃO PARA DIVIDIR O VETOR NO QUICK SORT
int particionar(int vetor[], int inicio, int fim,
                int &comparacoes, int &movimentacoes)
{
    int pivo = vetor[fim];

    int i = inicio - 1;

    for (int j = inicio; j < fim; j++)
    {
        comparacoes++;

        if (vetor[j] < pivo)
        {
            i++;

            int temp = vetor[i];
            vetor[i] = vetor[j];
            vetor[j] = temp;

            movimentacoes++;
        }
    }


    int temp = vetor[i + 1];
    vetor[i + 1] = vetor[fim];
    vetor[fim] = temp;

    movimentacoes++;

    return i + 1;
}


// QUICK SORT
void quickSort(int vetor[], int inicio, int fim,
               int &comparacoes, int &movimentacoes)
{
    if (inicio < fim)
    {
        int posicaoPivo = particionar(
            vetor,
            inicio,
            fim,
            comparacoes,
            movimentacoes
        );

        quickSort(
            vetor,
            inicio,
            posicaoPivo - 1,
            comparacoes,
            movimentacoes
        );

        quickSort(
            vetor,
            posicaoPivo + 1,
            fim,
            comparacoes,
            movimentacoes
        );
    }
}


int main()
{
    srand(time(NULL));


    
    int tamanhos[] = {10, 20, 1000};


    for (int t = 0; t < 3; t++)
    {
        int tamanho = tamanhos[t];


        
        int original[1000];
        int bubble[1000];
        int quick[1000];


       
        for (int i = 0; i < tamanho; i++)
        {
            original[i] = rand() % 10000;

            bubble[i] = original[i];
            quick[i] = original[i];
        }


        
        int comparacoesBubble;
        int trocasBubble;


        
        int comparacoesQuick = 0;
        int movimentacoesQuick = 0;


        
        bubbleSort(
            bubble,
            tamanho,
            comparacoesBubble,
            trocasBubble
        );


        
        quickSort(
            quick,
            0,
            tamanho - 1,
            comparacoesQuick,
            movimentacoesQuick
        );


        
        cout << "\nTamanho do array: "
             << tamanho << endl;

        cout << "Bubble Sort" << endl;
        cout << "Comparacoes: "
             << comparacoesBubble << endl;

        cout << "Trocas: "
             << trocasBubble << endl;


        cout << "\nQuick Sort" << endl;
        cout << "Comparacoes: "
             << comparacoesQuick << endl;

        cout << "Movimentacoes: "
             << movimentacoesQuick << endl;

        cout << "\n----------------------\n";
    }


    return 0;
}