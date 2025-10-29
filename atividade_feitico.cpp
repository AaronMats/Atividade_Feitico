#include <iostream>
#include <string>

using namespace std;

struct Feitico{
    string nome;
    int dificuldade;
    int dano_base;
    float custo_mana_final;
};

int main(){
    // Criando a magia
    float multiplicador;
    Feitico magia1;
    magia1.nome = "Relampago em cadeia";
    magia1.dificuldade = 4;
    magia1.dano_base = 75;
    // Setando o multiplicador
    if (magia1.dificuldade == 1 || magia1.dificuldade == 2){
        multiplicador = 1;
    } else if (magia1.dificuldade == 3 || magia1.dificuldade == 4){
        multiplicador = 1.5;
    } else if (magia1.dificuldade == 5){
        multiplicador = 2;
    } else {
        cout << "Valor de dificuldade invalido!!!" << endl;
    }
    // Custo de mana
    magia1.custo_mana_final = magia1.dano_base * multiplicador;
    // Exibição
    cout << "----------------" << endl;
    cout << "----Feitico-----" << endl;
    cout << "----------------" << endl;
    cout << "Nome: " << magia1.nome << endl;
    cout << "Dificuldade: " ;
    for(int i = 0; i < magia1.dificuldade; i++){
        cout << "*";
    }
    cout << endl;
    cout << "Dano base: " << magia1.dano_base << endl;
    cout << "Custo de mana: " << magia1.custo_mana_final << " MP" << endl;
    cout << "----------------" << endl;
    

    return 0;
}
