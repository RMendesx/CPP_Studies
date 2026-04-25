#include <iostream>

int main(){
	double pesoPeixe;
	
	std::cout << "Qual o peso do peixe, João? ";
	std::cin >> pesoPeixe;
	
	if(pesoPeixe > 50){
		std::cout << "Hoje teve multa de: R$" << (pesoPeixe - 50)*4;
	}
	else{
		std::cout << "Sem multas por hoje";
	}
	
	return 0;
}
