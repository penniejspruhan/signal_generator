#include <iostream>
#include <tuple>
#include <cmath>
#include <vector>
#include <numeric>
#include "signal_processing.h"

Signal::Signal(double gain, double freq, double freqsampling, double phase) :g(gain), f(freq), fs(freqsampling), p(phase) 
{
}

std::vector<double> Signal::generateSig() {
  // Vector for signal values
  std::vector<double> signal;

  // Vector to hold the range using iota 
  std::vector<int> x(1024);
  std::iota(x.begin(), x.end(), 0);

  for (int& i:x) {
    auto calc = sin(2 * M_PI * f * i);
    std::cout << calc; 
    signal.push_back(calc);
  }

  // for (long double& i:signal) std::cout << ' ' << i;
  // std::cout << '\n';

  return signal; 
}
  