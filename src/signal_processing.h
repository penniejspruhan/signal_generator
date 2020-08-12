class Signal 
{
  private: double g, f, fs, p;
  public: 
    Signal (double gain, double freq, double freqssampling, double phase);
    std::vector<double> generateSig(); 
    void produceGraph(std::vector<double> &signal); 
};