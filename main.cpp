#include <iostream>

using namespace std;

#include "central_monitoramento.h"

void adicionar_sensor(CentralMonitoramento central){
    cout << "Digite o nome do sensor: " << endl;
    string nome_sensor;
    cin >> nome_sensor;
    Sensor sensor (nome_sensor);
    central.adicionarSensor(&sensor);
    cout << "Sensor adicionado com sucesso!" << endl;
};

void adicionar_dado(CentralMonitoramento central){
    cout << "Digite o nome do sensor a ter um dado adicionado: " << endl;
    string nome_sensor;
    cin >> nome_sensor;
    cout << "Digite o nome do dado: " << endl;
    string nome_dado;
    cin >> nome_dado;
    cout << "Digite o valor do dado: " << endl;
    float valor_dado;
    cin >> valor_dado;
    DadoSensor dado (nome_dado, valor_dado);
    central.adicionarDadoAoSensor(nome_sensor, &dado);
    cout << "Dado adicionado com sucesso!" << endl;
};

int main(){
    int opcao = -1;
    CentralMonitoramento central;
    while (opcao != 0) {
        cout << "Menu da cetnal de monitoramento" << endl;
        cout << "Selecione uma opção:" << endl;
        cout << "1 - Adicionar sensor" << endl;
        cout << "2 - Adicionar dado" << endl;
        cout << "0 - Sair" << endl;
        cin >> opcao;

        switch (opcao)
        {
        case 1:
            adicionar_sensor(central);
            break;
        case 2:
            adicionar_dado(central);
            break;
        case 0:
            cout << "Saindo..." << endl;
            break;
        default:
            cout << "Opção inválida" << endl;
            break;
        }
    }
}