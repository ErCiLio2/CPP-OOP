#ifndef SPAN_HPP
#define SPAN_HPP
#include <vector>
#include <algorithm>
#include <climits>

class Span {
private:
  std::vector<int> _v;
  unsigned int long _n;

public:
  Span();
  Span(unsigned int N);
  ~Span();
  Span(const Span &other);
  Span &operator=(const Span &other);
  int addNumber(int num);
  long int shortestSpan();
  int longestSpan() const;

  template <typename T>
  void addSeveral(T begin, T end)
  {
    if (end - begin + _v.size() > _n)
        throw Span::OutOfBoundsException();
    _v.insert(_v.end(), begin, end);
  }

  class TooChortException: public std::exception{
    public:
      const char * what() const throw() {
        return "List is too Low!";
      }
  };

  class FullException: public std::exception{
    public:
      const char * what() const throw(){
        return "List is full!";
      }
  };
  
  class OutOfBoundsException: public std::exception{
    public:
      const char * what() const throw(){
        return "Out of bounds.";
      }
  };
};
#endif
