#include <iostream>
#include <vector>
#include <fstream>
#include "signal_processing.h"

int main(int argc, char *argv[]) 
{
	std::vector<std::vector<double>> res;
	double gain, freq, freq_sampling, phase;

	std::ifstream file("/Users/penniejadespruhan/Documents/signal_generator/signal.config"); 
  if (file.is_open())
   { 
		 	while (file >> gain >> freq >> freq_sampling >> phase) 
		 	{
				Signal sig(gain, freq, freq_sampling, phase);
				std::vector<double> s1 = sig.Generate_Sig(); 
			 	res.push_back({s1});
				// End of File
				if (file.eof()) {			 	
					sig.Add_Signals(res);
				} 
    	}
	 }
	 else
    {
			std::cout << "There is an error loading the file, check the format and try again.";
		}
	return 0; 
}