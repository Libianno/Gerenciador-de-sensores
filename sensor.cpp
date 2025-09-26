#include "sensor.h"

Sensor::Sensor(string nome_sensor)
{
    _nome_sensor = nome_sensor;
};

string Sensor::getNomeSensor()
{
    return _nome_sensor;
};

void Sensor::adicionarDado(DadoSensor dado)
{
    _dados.push_back(dado);
};

void Sensor::listarDados()
{
    cout << "Dados do sensor " << _nome_sensor << ":" << endl;
    for (size_t i = 0; i < _dados.size(); i++) {
        cout << i + 1 << " - " << _dados[i].getNomeDado() << ": " << _dados[i].getValor() << endl;
    }
};

void Sensor::gerarMediaMovel()
{
    _medias_moveis.clear();
    for (size_t i = 2; i < _dados.size(); i++) {
        float media = 0;
        for (size_t j = i - 2; j <= i; j++) {
            media += _dados[j].getValor();
        }
        media /= 3;
        _medias_moveis.push_back(media);
    }
};

void Sensor::listarMediasMoveis()
{
    cout << "Médias móveis do sensor " << _nome_sensor << ":" << endl;
    for (size_t i = 0; i < _medias_moveis.size(); i++) {
        cout << i + 1 << " - Média móvel: " << _medias_moveis[i] << endl;
    }
}

bool Sensor::verificaVariacaoAnormal()
{
    if (abs((_medias_moveis.at(_medias_moveis.size() - 2) - 
             _medias_moveis.at(_medias_moveis.size() - 1)) / 
             _medias_moveis.at(_medias_moveis.size() - 2)) > 0.1) {
        return true;
    }
    return false;
};

float Sensor::getUltimaMediaMovel()
{
    return _medias_moveis.at(_medias_moveis.size() - 1);
};

vector<float> Sensor::calcularSomatorios(vector<DadoSensor> vetor)
{
    float somatorioIndices = 0;
    float somatorioValores= 0;
    for (size_t i = 0; i < vetor.size(); i++) {
        somatorioIndices += i + 1;
        somatorioValores += vetor[i].getValor();
    }
    vector<float> somatorios = {somatorioIndices, somatorioValores};
    return somatorios;
};

vector<float> Sensor::calcularSomatoriosDosProdutos(vector<DadoSensor> vetor)
{
    float somatorioXX = 0;
    float somatorioXY = 0;
    float somatorioYY = 0;

    for (size_t i = 0; i < vetor.size(); i++) {
        somatorioXX += (i + 1) * ( i + 1);
        somatorioXY += vetor[i].getValor() * (i + 1);
        somatorioYY += vetor[i].getValor() * vetor[i].getValor();
    }
    vector<float> somatorios = {somatorioXX, somatorioXY, somatorioYY};
    return somatorios;
};

vector<float> Sensor::estimarProximaMedida()
{
    vector<float> somatorios = calcularSomatorios(_dados);
    vector<float> somatoriosDosProdutos = calcularSomatoriosDosProdutos(_dados);
    size_t n = _dados.size();
    float Sx = somatorios[0];
    float Sy = somatorios[1];
    float Sxx = somatoriosDosProdutos[0];
    float Sxy = somatoriosDosProdutos[1];
    float Syy = somatoriosDosProdutos[2];
    float A = (n*Sxy - Sx*Sy)/(n*Sxx - (Sx*Sx));
    float B = (Sy - A*Sx)/n;
    float amostra = A * (n + 1) + B;
    vector<float> estimativa = {A, B, amostra};
    return estimativa;
};