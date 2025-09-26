#include "central_monitoramento.h"

CentralMonitoramento::CentralMonitoramento() {}

void CentralMonitoramento::adicionarSensor(const Sensor& sensor){
    _sensores.push_back(sensor);
}

void CentralMonitoramento::listarSensoresEDados(){
    cout << "Sensores cadastrados: " << endl;
    for (size_t i = 0; i < _sensores.size(); i++) {
        cout << "Sensor " << i + 1 << " - " <<
        _sensores[i].getNomeSensor() << endl;
        _sensores[i].listarDados();
        cout << endl;
    }
    cout << endl;
}

int CentralMonitoramento::adicionarDadoAoSensor(string nome, DadoSensor dado) {
    for (size_t i = 0; i < _sensores.size(); i++) {
        if (_sensores[i].getNomeSensor() == nome) {
            _sensores[i].adicionarDado(dado);
            return 1;
        }
    }
    return 0;
}

void CentralMonitoramento::listarMediasMoveis(){
    cout << "Médias móveis dos sensores: " << endl;
    for (size_t i = 0; i < _sensores.size(); i++) {
        _sensores[i].gerarMediaMovel();
        _sensores[i].listarMediasMoveis();
        cout << endl;
    } 
    cout << endl;
}

void CentralMonitoramento::ordenaSensores(){
    for (size_t i = 0; i < _sensores.size(); i++) {
        _sensores[i].gerarMediaMovel();
    }

    for (size_t prox = 1; prox < _sensores.size(); prox++){
        Sensor insere = _sensores[prox];
        size_t indice = prox;

        while (indice > 0 && _sensores[indice - 1].getUltimaMediaMovel() > insere.getUltimaMediaMovel()){
            _sensores[indice] = _sensores[indice - 1];
            indice--;
        }
        _sensores[indice] = insere;
    }
}

void CentralMonitoramento::listarAnomalias(){
    cout << "Anomalias encontradas: " << endl;
    for (size_t i = 0; i < _sensores.size(); i++) {
        if (_sensores[i].verificaVariacaoAnormal()) {
            cout << "Anomalia encontrada no sensor " << _sensores[i].getNomeSensor() << endl;
        }
        else{
            cout << "Sensor " << _sensores[i].getNomeSensor() << " não possui anomalias";
        }
        cout << endl;
    }
    cout << endl;
}

vector<float> CentralMonitoramento::estimarProximaMedida(string nome){
    for (size_t i = 0; i < _sensores.size(); i++) {
        if (_sensores[i].getNomeSensor() == nome) {
            return _sensores[i].estimarProximaMedida();
        }
    }
    vector<float> amostra = {};
    return amostra ;
}