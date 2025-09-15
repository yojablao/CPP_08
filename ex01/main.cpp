#include <iostream>
#include <vector>
#include "Span.hpp"

int main()
{
    Span sp(10000);                  
    Span sl(1);                 
    std::vector<long> bigVec(10000); 

    // Fill vector with values 0, 1, 2, ..., 9999
    for (size_t i = 0; i < bigVec.size(); ++i)
        bigVec[i] = i;
    try
        {
            sp.addNumbers(bigVec.begin(), bigVec.end());
            
            std::cout << "Shortest span: " << sp.shortestSpan() << std::endl; 
            std::cout << "Longest span: " << sp.longestSpan() << std::endl;   
            sl.addNumbers(bigVec.begin(), bigVec.begin());
            std::cout << "Shortest span: " << sl.shortestSpan() << std::endl; 
            std::cout << "Longest span: " << sl.longestSpan() << std::endl;   
            
        }
        catch(const std::exception& e)
        {
            std::cerr << e.what() << '\n';
        }
        

    return 0;
}
