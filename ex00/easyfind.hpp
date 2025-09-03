#ifndef EASYFIND_HPP
#define EASYFIND_HPP



#include  <algorithm>
#include <stdexcept>  
#include <iterator>

template<typename T>
typename T::iterator easyfind(T &value,int _int)
{
        typename T::iterator ret = std::find(value.begin(),value.end(),_int);
        if(ret == value.end())
            throw std::runtime_error("not found");
        return(ret);
    
}
// template<typename T>
// typename T::const_iterator easyfind(T &value,int _int)
// {
//         typename T::const_iterator ret = std::find(value.begin(),value.end(),_int);
//         if(ret == value.end())
//             throw std::runtime_error("not found");
//         return(ret);
    
// }
#endif