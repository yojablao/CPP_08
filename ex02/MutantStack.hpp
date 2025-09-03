#ifndef MUTANTSTACK_HPP
#define MUTANTSTACK_HPP

#include <deque>
#include <stack>
template <class T ,class Container = std::deque<T> >
class  MutantStack : public std::stack<T,Container>
{
public:
    MutantStack();
    ~MutantStack();
    typedef typename Container::iterator iterator;
    iterator begin() {return this->c.begin();}
    iterator end() {return this->c.end();}
};
template <class T ,class Container >
MutantStack<T,  Container>::MutantStack()
{}
template <class T ,class Container >

MutantStack<T,Container>::~ MutantStack()
{}


#endif 