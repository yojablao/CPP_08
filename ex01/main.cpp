
#include <iostream>
#include <vector>
#include <numeric> // for std::iota
#include "Span.hpp"

int main()
{
    Span sp(10000);                    // Span with capacity 10,000
    std::vector<long> bigVec(10000);  // Vector with 10,000 elements

    // Fill vector with values 0, 1, 2, ..., 9999
    std::iota(bigVec.begin(), bigVec.end(), 0);

    // Bulk add numbers to Span
    sp.addNumbers(bigVec.begin(), bigVec.end());

    // Test shortest and longest spans
    std::cout << "Shortest span: " << sp.shortestSpan() << std::endl; // Should be 1
    std::cout << "Longest span: " << sp.longestSpan() << std::endl;   // Should be 9999

    return 0;
}
