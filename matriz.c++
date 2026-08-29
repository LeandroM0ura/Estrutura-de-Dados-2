#include <iostream>

using namespace std;


void buscar(
    int matriz[][100],
    int linhas,
    int colunas,
    int valor
)
{
    int comparacoes = 0;

    bool encontrado = false;

    int linhaEncontrada = -1;
    int colunaEncontrada = -1;


    for (int i = 0; i < linhas; i++)
    {
        for (int j = 0; j < colunas; j++)
        {
            comparacoes++;

            if (matriz[i][j] == valor)
            {
                encontrado = true;

                linhaEncontrada = i;
                colunaEncontrada = j;

                break;
            }
        }

        if (encontrado)
        {
            break;
        }
    }


    if (encontrado)
    {
        cout << "Valor encontrado!" << endl;

        cout << "Linha: "
             << linhaEncontrada + 1
             << endl;

        cout << "Coluna: "
             << colunaEncontrada + 1
             << endl;
    }
    else
    {
        cout << "Valor nao encontrado." << endl;
    }


    cout << "Comparacoes realizadas: "
         << comparacoes
         << endl;
}



int main()
{
    int matriz[100][100];


    int tamanhos[] = {2, 10, 100};


    for (int t = 0; t < 3; t++)
    {
        int tamanho = tamanhos[t];


       
        int valor = 1;

        for (int i = 0; i < tamanho; i++)
        {
            for (int j = 0; j < tamanho; j++)
            {
                matriz[i][j] = valor;

                valor++;
            }
        }


        cout << "\n==============================" << endl;

        cout << "MATRIZ "
             << tamanho
             << " x "
             << tamanho
             << endl;

        cout << "==============================\n" << endl;


        cout << "BUSCA NO INICIO" << endl;

        buscar(
            matriz,
            tamanho,
            tamanho,
            matriz[0][0]
        );


        cout << "\n----------------------\n" << endl;


        cout << "BUSCA PROXIMO AO FINAL" << endl;

        buscar(
            matriz,
            tamanho,
            tamanho,
            matriz[tamanho - 1][tamanho - 2]
        );


        cout << "\n----------------------\n" << endl;


    
        cout << "BUSCA POR VALOR INEXISTENTE" << endl;

        buscar(
            matriz,
            tamanho,
            tamanho,
            -1
        );


        cout << "\n==============================\n";
    }


    return 0;
}