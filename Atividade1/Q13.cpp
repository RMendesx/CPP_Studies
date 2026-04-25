#include <iostream>

int main(){
	double valorHora, salario;
	int horasTrabalhadas;
	
	std::cout << "Trabalhas quantas horas por mes? ";
	std::cin >> horasTrabalhadas;
	std::cout << "Quanto ganhas por hora trabalhada? ";
	std::cin >> valorHora;
	
	salario = horasTrabalhadas * valorHora;
	
	std::cout << '\n' << "--------------- EXTRATO ---------------" << '\n';
	std::cout << "I. Salario Bruto: "  << salario << '\n';
	std::cout << "II. INSS: "  << salario * 0.08 << '\n';
	std::cout << "III. Sindicato: "  << salario * 0.05 << '\n';
	std::cout << "IV. Salario Liquido: "  << salario * 0.87 << '\n';
	std::cout << "--------------------------------------" << '\n';
	
	return 0;
}

