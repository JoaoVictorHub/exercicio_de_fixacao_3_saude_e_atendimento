#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

// Classe para representar um paciente
class Paciente {
public:
    std::string nome;
    int idade;

    Paciente(std::string n, int i) : nome(n), idade(i) {} // Construtor
};

// Função para imprimir a lista de pacientes (do mais jovem ao mais velho)
void imprimirPacientes(const std::vector<Paciente>& pacientes) {
    for (const auto& p : pacientes) {
        std::cout << "Nome: " << p.nome << ", Idade: " << p.idade << std::endl;
    }
}

// Função para imprimir a lista de pacientes de forma invertida (do mais velho para o mais jovem)
void imprimirPacientesInvertido(const std::vector<Paciente>& pacientes) {
    // Percorre o vetor de trás para frente
    for (int i = pacientes.size() - 1; i >= 0; --i) {
        std::cout << "Nome: " << pacientes[i].nome << ", Idade: " << pacientes[i].idade << std::endl;
    }
}

// Algoritmo de Ordenação por Seleção (Selection Sort)
void selectionSort(std::vector<Paciente>& pacientes) {
    int n = pacientes.size();
    for (int i = 0; i < n - 1; ++i) {
        int indiceMenor = i;
        for (int j = i + 1; j < n; ++j) {
            if (pacientes[j].idade < pacientes[indiceMenor].idade) {
                indiceMenor = j;
            }
        }
        std::swap(pacientes[i], pacientes[indiceMenor]);
    }
}

// Algoritmo de Ordenação por Inserção (Insertion Sort)
void insertionSort(std::vector<Paciente>& pacientes) {
    int n = pacientes.size();
    for (int i = 1; i < n; ++i) {
        Paciente chave = pacientes[i];
        int j = i - 1;
        while (j >= 0 && pacientes[j].idade > chave.idade) {
            pacientes[j + 1] = pacientes[j];
            j = j - 1;
        }
        pacientes[j + 1] = chave;
    }
}

int main() {
    // Lista de pacientes a serem atendidos
    std::vector<Paciente> pacientes = {
        {"Maria", 25},
        {"Joao", 19},
        {"Ana", 60},
        {"Carlos", 12},
        {"Pedro", 38}
    };

    int escolha;
    std::vector<Paciente> pacientes_copia;

    std::cout << "Pacientes a serem atendidos:" << std::endl;
    imprimirPacientes(pacientes);
    std::cout << std::endl;

    std::cout << "Escolha um metodo de ordenação para gerar a lista de atendimento:" << std::endl;
    std::cout << "1. Selection Sort" << std::endl;
    std::cout << "2. Insertion Sort" << std::endl;
    std::cout << "Escolha: ";
    std::cin >> escolha;

    switch (escolha) {
        case 1:
            pacientes_copia = pacientes;
            std::cout << "\nGerando lista com Selection Sort..." << std::endl;
            selectionSort(pacientes_copia);
            std::cout << "Lista recomendada para atendimento, conforme a idade dos pacientes:" << std::endl;
            imprimirPacientesInvertido(pacientes_copia); // Chama a função que inverte a exibição
            break;
        case 2:
            pacientes_copia = pacientes;
            std::cout << "\nGerando lista com Insertion Sort..." << std::endl;
            insertionSort(pacientes_copia);
            std::cout << "Lista recomendada para atendimento, conforme a idade dos pacientes:" << std::endl;
            imprimirPacientesInvertido(pacientes_copia); // Chama a função que inverte a exibição
            break;
        default:
            std::cout << "\nOpção inválida. Nenhum método de ordenação foi executado." << std::endl;
            break;
    }
    return 0;
}