#include "Span.hpp"

Span::Span(unsigned int N): _n(N){}

Span::Span(const Span &other)
{
    _v = other._v;
    _n = other._n;
}

Span& Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _v = other._v;
        _n = other._n;
    }
    return *this;
}

Span::~Span(){}

int Span::addNumber(int num)
{
    if (_v.size() == _n)
        throw Span::FullException();
    _v.push_back(num);
    return num;
}

long int Span::shortestSpan() 
{
    if (_v.size() < 2)
        throw Span::TooChortException();
    std::sort(_v.begin(), _v.end());
    int min = *(_v.begin() + 1) - *_v.begin();
    if (_v.size() > 2){
        for (std::vector<int>::iterator it = _v.begin() + 1; it != _v.end(); ++it)
            if (((it + 1) != _v.end()) &&(*(it + 1) - *it < min))
                min =  *(it + 1) - *it;
    }
    return  min;
}

int Span::longestSpan() const
{
    if (_v.size() < 2)
        throw Span::TooChortException();
    return *std::max_element(_v.begin(), _v.end()) - *std::min_element(_v.begin(), _v.end());
}