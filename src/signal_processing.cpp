#include <iostream>
#include <cmath>
#include <vector>
#include <numeric>
#include <algorithm>
#include "signal_processing.h"
#include "../include/matplotlib-cpp/matplotlibcpp.h" 

Signal::Signal(double gain, double freq, double freqsampling, double phase) :g(gain), f(freq), fs(freqsampling), p(phase) 
{
}

std::vector<double> Signal::Generate_Sig() 
{
  std::vector<double> signal; // Vector for signal values
  std::vector<int> x(1024); // Vector to hold the 'x' range using iota 
  std::iota(x.begin(), x.end(), 0);

  for (int& i:x) 
  {
    double linear_gain = pow(10, (int(g)/20));
    double calc = linear_gain * sin(2 * M_PI * f * (i / fs) + (p * M_PI)); 
    signal.push_back(calc);
  } 
  return signal; 
}

void Signal::Add_Signals(std::vector<std::vector<double>> &signal)
{ 
  std::vector<double> added_vals(1024, 0); 
  for (int i = 0; i < signal.size(); i++) 
  {
    for (int j = 0; j < signal[i].size(); j++) 
    {
      added_vals[j] += signal[i][j];
      if (signal.size() - 1 == i && signal[i].size() - 1 == j)
      {
        matplotlibcpp::plot({added_vals});
        matplotlibcpp::show();
      }
    }
  } 
}