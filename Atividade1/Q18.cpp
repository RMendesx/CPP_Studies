#include <iostream>
#include <cctype>

int main(){
	char letra;
	
	std::cout << "Digite um letra: ";
	std::cin >> letra;
	letra = std::tolower(letra);
	
	if(letra=='a'|| letra=='e'|| letra=='i'|| letra=='o'|| letra=='u'){
		std::cout << "Voce digitou uma vogal";
	}
	else{
		std::cout << "Voce digitou uma consoante";
	}
	
	return 0;
}

