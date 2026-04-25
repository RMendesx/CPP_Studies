#include <iostream>

int main(){
	int operando1, operando2;
	char operador;
	
	std::cout << "Qual o primeiro operando? ";
	std::cin >> operando1;
	
	std::cout << "Qual o segundo operando? ";
	std::cin >> operando2;
	
	std::cout << "Qual o operador? (+ - * / %) ";
	std::cin >> operador;
	
	switch(operador){
	    case '+':
	        std::cout << operando1 << operador << operando2 << " = " << operando1 + operando2;
	        break;
        case '-':
	        std::cout << operando1 << operador << operando2 << " = " << operando1 - operando2;
	        break;
	    case '*':
	        std::cout << operando1 << operador << operando2 << " = " << operando1 * operando2;
	        break;
        case '%':
	        std::cout << operando1 << operador << operando2 << " = " << operando1 % operando2;
	        break;
        case '/':
	        if(operando2 != 0){
	            std::cout << operando1 << operador << operando2 << " = " << operando1 / operando2;
	        } else {
	        	std::cout << "A divisão por zero não está definida!";
	        }
	        break;
        default:
            std::cout << "Operador inválido!";
	}
	
	return 0;
}