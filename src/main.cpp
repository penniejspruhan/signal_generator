#include <iostream>
#include <tuple>
#include <vector>
#include "signal_processing.h"

int main(int argc, char *argv[]) 
{
	double gain; 
	double f; /* frequency */
	double fs; /* sampling frequency */
	double phase; 

	std::cout << "Enter gain value: " << std::endl;
	std::cin >> gain; 
	std::cout << "Enter a frequency value: " << std::endl; 
	std::cin >> f; 
	std::cout << "Enter a sampling frequency value: " << std::endl; 
	std::cin >> fs; 
	std::cout << "Enter a phase value: " << std::endl; 
	std::cin >> phase; 

	Signal sig(gain, f, fs, phase);
	std::vector<double> res = sig.generateSig(); 
	sig.produceGraph(res);

	//for (double& i:res) std::cout << ' ' << i;
  //std::cout << '\n'; 
	return 0; 
}