#include "Span.hpp"




Span::Span(unsigned int p):N(p)
{
    nums.reserve(N);
}
void Span::addNumber(long l)
{
    if(nums.size() + 1 > N)
        {throw std::runtime_error("out of rang");}
    nums.push_back(l);
}
long Span::shortestSpan()const
{
    if(nums.size() < 2)
    {
        throw std::runtime_error("need more than 1 number");
    }
    std::vector<long> c = nums;
    std::sort(c.begin(),c.end());
    long shortest = c[1] - c[0];
    for(size_t i = 1;i < c.size() - 1;i++)
    {
        long tmp =  c[i+1] -c[i];
        if(tmp < shortest)
            shortest = tmp;
    }
    return shortest;
}
long Span::longestSpan()const
{
   if(nums.size() < 2)
    {
        throw std::runtime_error("need more than 1 number");
    }
    std::vector<long> c = nums;
    std::sort(c.begin(),c.end());
    long longest = c.back() - c.front();
    return longest;
}