#include <Span.hpp>
#include <iostream>

template <typename T> void longest(T &v)
{
    try{
        std::cout << "\n- Longest Span: " << v.longestSpan() << std::endl;
    } catch (std::exception &err){
        std::cout << "Error: " << err.what()<< std::endl;
    }
}

template <typename T> void shortest(T &v)
{
    try{
        std::cout << "- Shortest Span: " <<v.shortestSpan() << std::endl;
    } catch (std::exception &err){
        std::cout << "Error: " << err.what() << std::endl;
    }
}

template <typename T> void addSeveral(T &v)
{
    std::vector<int> v2;
    v2.push_back(3);
    v2.push_back(6);
    v2.push_back(9);
    v2.push_back(11);
    v2.push_back(17);
    try{
        std::cout << "\n- Adicionar items de uma vez: ";
        v.addSeveral(v2.begin(), v2.end());
        std::cout << "OK" << std::endl;
    } catch (std::exception &err){
        std::cout << "Error: " << err.what() << std::endl;
    }
}

int main(void) {

    std::cout << "[ Span ]" << std::endl;

    {
        Span v(5);
        longest(v);
        shortest(v);

        addSeveral(v);
        
        longest(v);
        shortest(v);

        try{
            std::cout << "\n- Adicionar item: ";
            v.addNumber(45);
            std::cout << "OK \n";
        } catch (std::exception &err){
            std::cout << "Error: " << err.what() << std::endl;
        }

        addSeveral(v);
    }

    // {

    //     std::cout << "Teste do main" << std::endl;
    //     Span sp = Span(5);
    //     sp.addNumber(6);
    //     sp.addNumber(3);
    //     sp.addNumber(17);
    //     sp.addNumber(9);
    //     sp.addNumber(11);
    //     std::cout << sp.shortestSpan() << std::endl;
    //     std::cout << sp.longestSpan() << std::endl;
    // }
    return 0;
}
