#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    float sensores[5][24];

    float somaGeral = 0;
    float maiorTemperatura;

    int sensorMaior;
    int horarioMaior;

    float limite;
    int acimaLimite = 0;


    srand(time(NULL));


    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 24; j++)
        {
            sensores[i][j] = 15 + (rand() % 251) / 10.0;
        }
    }


    maiorTemperatura = sensores[0][0];

    sensorMaior = 0;
    horarioMaior = 0;


    for (int i = 0; i < 5; i++)
    {
        float somaSensor = 0;


        for (int j = 0; j < 24; j++)
        {
            somaSensor = somaSensor + sensores[i][j];

            somaGeral = somaGeral + sensores[i][j];


            if (sensores[i][j] > maiorTemperatura)
            {
                maiorTemperatura = sensores[i][j];

                sensorMaior = i;

                horarioMaior = j;
            }
        }


        float mediaSensor = somaSensor / 24;


        cout << "Media do sensor "
             << i
             << ": "
             << mediaSensor
             << " C"
             << endl;
    }


    float mediaGeral = somaGeral / 120;


    cout << "\nDigite o limite de temperatura: ";
    cin >> limite;


    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 24; j++)
        {
            if (sensores[i][j] > limite)
            {
                acimaLimite++;
            }
        }
    }


    cout << "\n----- RESULTADOS -----\n";

    cout << "Maior temperatura registrada: "
         << maiorTemperatura
         << " C"
         << endl;

    cout << "Sensor responsavel: "
         << sensorMaior
         << endl;

    cout << "Horario da ocorrencia: "
         << horarioMaior
         << "h"
         << endl;

    cout << "Media geral: "
         << mediaGeral
         << " C"
         << endl;

    cout << "\nLimite informado: "
         << limite
         << " C"
         << endl;

    cout << "Quantidade de leituras acima do limite: "
         << acimaLimite
         << endl;S


    return 0;
}