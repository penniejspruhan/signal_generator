#include <iostream>
#include <tuple>
#include <vector>
#include <string>
#include "signal_processing.h"

int main(int argc, char *argv[]) 
{
	double gain; 
	double f; /* frequency */
	double fs; /* sampling frequency */
	double phase; 
	bool continue_adding = true; 
	std::string cont; 

	while (continue_adding) { 
		std::cout << "Enter gain value: " << std::endl;
		std::cin >> gain; 
		std::cout << "Enter a frequency value: " << std::endl; 
		std::cin >> f; 
		std::cout << "Enter a sampling frequency value: " << std::endl; 
		std::cin >> fs; 
		std::cout << "Enter a phase value: " << std::endl; 
		std::cin >> phase; 
		std::cout << "Do you want to add another signal? Yes or No." << std::endl; 
		std::cin >> cont; 

		if (cont == "No" || "no") 
		{
			continue_adding = false; 
		} 
	}

	Signal sig(gain, f, fs, phase);
	std::vector<double> res = sig.Generate_Sig();
	sig.Produce_Graph(res); 
	return 0; 
}