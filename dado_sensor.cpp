#include "dado_sensor.h"

DadoSensor::DadoSensor() {}

DadoSensor::DadoSensor(string nome_dado, float valor){
    _nome_dado = nome_dado;
    _valor = valor;
    };

string DadoSensor::getNomeDado(){
    return _nome_dado;
};

float DadoSensor::getValor(){
    return _valor;
};