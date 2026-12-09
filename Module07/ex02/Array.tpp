#include "Array.hpp"
#include <stdexcept>

template <typename T>
Array<T>::Array(): _array(0), _size(0) {}

template <typename T>
Array<T>::Array(unsigned int n): _size(n)
{
	_array = new T[_size];
	for (unsigned int i = 0; i < _size; i++)
		_array[i] = 0;
}

template <typename T>
Array<T>::Array(const Array& other): _array(0), _size(0)
{	
	_size = other._size;
	if (other._size)
	{
		_array = new T[other._size];
		for (unsigned int i = 0; i < other._size; i++)
		_array[i] = other._array[i];
	}
}

template <typename T>
Array<T>&Array<T>::operator=(const Array&other)
{
	if (this != &other)
	{
		delete [] _array;
		_size = other._size;
		if (other._size)
		{
			_array = new T[other._size];
			for (unsigned int i = 0; i < _size; i++)
				_array[i] = other._array[i];
		}
		else
			_array = 0;
	}
	return *this;
}

template <typename T>
Array<T>::~Array()
{
	delete [] _array;
}

template <typename T>
unsigned int Array<T>::size() const
{
	return _size;
}

template <typename T>
T& Array<T>::operator[](unsigned int i){
	if (i >= _size)
		throw std::out_of_range("Index out of bounds");
	return _array[i];
}

template <typename T>
const T& Array<T>::operator[](unsigned int i) const{
	if (i >= _size)
		throw std::out_of_range("Index out of bounds");
	return _array[i];
}