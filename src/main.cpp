#include <iostream>
#include <vector>
#include "signal_processing.h"

int main(int argc, char *argv[]) 
{
	double gain; 
	double f; /* frequency */
	double fs; /* sampling frequency */
	double phase; 
	bool continue_adding = true; 
	std::vector<std::vector<double>> res;

	while (continue_adding) 
	{ 
		std::string str;
		std::cout << "Enter gain value: " << std::endl;
		std::cin >> gain; 
		std::cout << "Enter a frequency value: " << std::endl; 
		std::cin >> f; 
		std::cout << "Enter a sampling frequency value: " << std::endl; 
		std::cin >> fs; 
		std::cout << "Enter a phase value: " << std::endl; 
		std::cin >> phase; 

		Signal sig(gain, f, fs, phase); /* Process the data */
		std::vector<double> s1; 
		s1 = sig.Generate_Sig(); 
		res.push_back({s1});

		std::cout << "Do you want to add another signal? Yes or No." << std::endl;
		std::cin >> str; 
		if (str == "No" || str == "no") 
		{
		sig.Produce_Graph(res); 
		continue_adding = false; 
		} 
	}
	return 0; 
}