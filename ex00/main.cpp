#include "easyfind.hpp"
#include <vector>
#include <iostream>
int main()
{
    std::vector<int> nums;

    nums.push_back(0);nums.push_back(1337);nums.push_back(0);nums.push_back(100);nums.push_back(1);nums.push_back(42);
    try
    {
        std::vector<int>::iterator var = easyfind(nums,42);
        std::cout << *var << std::endl;
    } 
    catch(const std::exception &e)
    {
        std::cout << "exeption "<< e.what()<< std::endl;
    }
}