#include <iostream>
#include <cmath>
#include <vector>
#include <numeric>
#include "signal_processing.h"
#include "utilities.h"
#include "../include/matplotlib-cpp/matplotlibcpp.h" 

namespace plt = matplotlibcpp;

Signal::Signal(double gain, double freq, double freqsampling, double phase) :g(gain), f(freq), fs(freqsampling), p(phase) 
{
}

std::vector<double> Signal::generateSig() 
{
  std::vector<double> signal; // Vector for signal values
  std::vector<int> x(1024); // Vector to hold the 'x' range using iota 
  std::iota(x.begin(), x.end(), 0);

  for (int& i:x) 
  {
    double calc = sin((2 * M_PI * f) * i); 
    signal.push_back(calc);
  } 
  return signal; 
}
  
void Signal::produceGraph(std::vector<double> &signal) 
{
  plt::plot({signal});
  plt::show();
}