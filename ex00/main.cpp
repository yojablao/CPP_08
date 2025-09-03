#include "easyfind.hpp"
#include <vector>
#include <iostream>
int main()
{
    std::vector<int> nums;

    nums.push_back(0);nums.push_back(1337);nums.push_back(110);nums.push_back(100);nums.push_back(1);nums.push_back(0);
    try
    {
        std::vector<int>::iterator var = easyfind(nums,42);
        std::cout << *var << std::endl;
        *var = 100;
        std::cout << nums[0] << std::endl;
    } 
    catch(const std::exception &e)
    {
        std::cout << e.what()<< std::endl;
    }
}