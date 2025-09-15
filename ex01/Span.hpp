#ifndef SPAN_HPP
#define SPAN_HPP
#include <stdio.h>
#include <string>
#include <vector>
#include <exception>
#include <stdexcept>
#include <algorithm>
#include <numeric>
class Span
{
    private:
        unsigned int  N;
        std::vector<long> nums;
    public:
    Span(unsigned int N);
    void addNumber(long l);
    long shortestSpan()const ;
    long longestSpan()const;

    template<typename ITER>
    void addNumbers(ITER f,ITER e)
   {
        if(std::distance(f,e) + nums.size() > N  )
            throw std::runtime_error("out of range");
        nums.insert(nums.end(),f,e);
    }
};
#endif