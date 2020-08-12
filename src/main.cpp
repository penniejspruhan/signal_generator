#include <iostream>
#include <tuple>
#include <vector>
#include "signal_processing.h"

using std::cout; 
using std::endl; 
using std::string;

int main(int argc, char *argv[]) {
	double gain; 
	double f; /* frequency */
	double fs; /* sampling frequency */
	double phase; 

	cout << "Enter gain value: " << endl;
	std::cin >> gain; 
	cout << "Enter a frequency value: " << endl; 
	std::cin >> f; 
	cout << "Enter a sampling frequency value: " << endl; 
	std::cin >> fs; 
	cout << "Enter a phase value: " << endl; 
	std::cin >> phase; 

	Signal sig(gain, f, fs, phase);
	std::vector<double> res = sig.generateSig();  

	for (double& i:res) std::cout << ' ' << i;
  std::cout << '\n'; 

	return 0; 
}