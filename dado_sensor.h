#ifndef DADO_SENSOR
#define DADO_SENSOR

#include <iostream>
#include <string>

using namespace std;

class DadoSensor
{
private:
    string _nome_dado;
    float _valor;
    
public:
    DadoSensor(string nome_dado, float valor);
};

#endif // DADO_SENSOR