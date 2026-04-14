
#include <iostream>
#include <string>

using namespace std;

// 1. Classe Data
class Data {
private:
    int dia, mes, ano;

public:
    Data() {
        this->dia = 8;
        this->mes = 3;
        this->ano = 2003;
    }
    Data(int d, int m, int a) {
        this->dia = d;
        this->mes = m;
        this->ano = a;
    }

    int getDia() { 
        return this->dia; 
    }
    int getMes() { 
        return this->mes;
    }
    int getAno() {
        return this->ano;
    }

    string toString() {
        return to_string(dia) + "/" + to_string(mes) + "/" + to_string(ano);
    }
};

// 2. Classe Contato
class Contato {
private:
    string email;
    string nome;
    string telefone;
    Data dtnasc;

public:
  
    Contato() {
        this->email = "teste@teste.com";
        this->nome = "teste";
        this->telefone = "13996584471";
        this->dtnasc = Data(8, 3, 2003);
    }

    Contato(string e, string n, string t, Data d) {
		this->email = e;
        this->nome = n;
        this->telefone = t;
		this->dtnasc = d;
    }

 
    void setNome(string n) { 
        this->nome = n; 
    }
    void setEmail(string e) { 
        this->email = e; 
    }
    void setTelefone(string t) { 
        this->telefone = t; 
    }
    void setDataNasc(Data d) { 
        this->dtnasc = d; 
    }

 
    string getNome() { 
        return this->nome;
    }
    string getEmail() { 
        return this->email; 
    }
    string getTelefone() { 
        return this->telefone; 
    }

	// Cálculo da idade usando a data de teste
    int calcularIdade() {
        int anoAtual = 2026;
        int mesAtual = 4; 
        int diaAtual = 9;

        int idade = anoAtual - dtnasc.getAno();

        // Verificação se já fez aniversário
        if (mesAtual < dtnasc.getMes() || (mesAtual == dtnasc.getMes() && diaAtual < dtnasc.getDia())) {
            idade--;
        }
        return idade;
    }
};

// 3. Main pra executar o programa
int main() {
    const int QTD = 5;
	Contato agenda[QTD]; // Da para ajustar a quantidade de contatos acima se necessário

    cout << "### CADASTRO DE " << QTD << " CONTATOS ###" << endl;

    string n, e, t;
    int d, m, a;
    for (int i = 0; i < QTD; i++) {

        cout << "\n--- Contato " << i + 1 << " ---" << endl;

        cout << "Nome: ";
        getline(cin >> ws, n);

        cout << "Email: ";
        getline(cin, e);

        cout << "Telefone: ";
        getline(cin, t);

        cout << "Nascimento (dia): ";
        cin >> d;
        while (d < 1 || d > 31){
            cout << "Dia inválido. Digite novamente.";
			cin >> d;
		}

        cout << "Nascimento (mês): ";
        cin >> m;
        while (m < 1 || m > 12) {
            cout << "Mês inválido. Digite novamente.";
            cin >> m;
        }

		cout << "Nascimento (ano): ";
		cin >> a;
        while (a < 1900 || a > 2026) {
            cout << "Ano inválido. Digite o ano novamente:";
            cin >> a;
		}

        // Armazenando no vetor
        agenda[i] = Contato(e, n, t, Data(d, m, a));    
    }

    cout << "\n\n### LISTAGEM DE CONTATOS (BASE 2026) ###" << endl;
    cout << "------------------------------------------------------------" << endl;

    for (int i = 0; i < QTD; i++) {
        cout << "NOME: " << agenda[i].getNome() << endl;
        cout << "EMAIL: " << agenda[i].getEmail() << endl;
        cout << "TEL: " << agenda[i].getTelefone() << endl;
        cout << "IDADE EM 2026: " << agenda[i].calcularIdade() << " anos" << endl;
        cout << "------------------------------------------------------------" << endl;
    }
}