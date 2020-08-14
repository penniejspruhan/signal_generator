class Signal 
{
  private: double g, f, fs, p;
  public: 
    Signal (double gain, double freq, double freqssampling, double phase);
    void Produce_Graph(std::vector<std::vector<double>> &signal); 
    std::vector<double> Generate_Sig(); 
};