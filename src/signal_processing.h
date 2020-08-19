class Signal 
{
  private: double g, f, fs, p;
  public: 
    Signal (double gain, double freq, double freqssampling, double phase); 
    std::vector<double> Generate_Sig(); 
    void Add_Signals(std::vector<std::vector<double>> &signal);
    ~Signal(); 
};