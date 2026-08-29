#include <iostream>
#include <limits>

using namespace std;

int main()
{
    int temperatura[10];

    int soma = 0;
    float media;

    int maior;
    int menor;

    int indiceMaior = 0;
    int indiceMenor = 0;

    int acimaMedia = 0;

    int operacoesPercurso = 0;


    for (int i = 0; i < 10; i++)
    {
        while (true)
        {
            cout << "Digite a temperatura " << i+1 << ": ";

            cin >> temperatura[i];

            if (cin.fail())
            {
                cout << "Erro! O programa aceita apenas numeros inteiros.\n";

                cin.clear();

                cin.ignore(
                    numeric_limits<streamsize>::max(),
                    '\n'
                );
            }
            else
            {
                break;
            }
        }

        soma = soma + temperatura[i];

        operacoesPercurso++;
    }


    media = soma / 10.0;


    maior = temperatura[0];
    menor = temperatura[0];


    cout << "\n----- TEMPERATURAS -----\n";

    for (int i = 0; i < 10; i++)
    {
        operacoesPercurso++;

        cout << "Indice: "
             << i
             << " - Temperatura: "
             << temperatura[i]
             << endl;


        if (temperatura[i] > maior)
        {
            maior = temperatura[i];

            indiceMaior = i;
        }


        if (temperatura[i] < menor)
        {
            menor = temperatura[i];

            indiceMenor = i;
        }
    }


    for (int i = 0; i < 10; i++)
    {
        operacoesPercurso++;

        if (temperatura[i] > media)
        {
            acimaMedia++;
        }
    }


    cout << "\n----- RESULTADOS -----\n";

    cout << "Media: "
         << media
         << endl;

    cout << "Maior temperatura: "
         << maior
         << endl;

    cout << "Indice do maior valor: "
         << indiceMaior
         << endl;

    cout << "Menor temperatura: "
         << menor
         << endl;

    cout << "Indice do menor valor: "
         << indiceMenor
         << endl;

    cout << "Quantidade acima da media: "
         << acimaMedia
         << endl;


    cout << "\nOperacoes de percurso do array: "
         << operacoesPercurso
         << endl;


    return 0;
}