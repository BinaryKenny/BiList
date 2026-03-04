#ifndef LIST_HPP
#define LIST_HPP
#include <cstddef>

template <class T>
struct List
{
    List<T>(const T& val, List<T> * n, List<T> * b);
    static List<T> * add(const T& val, List<T> * n, List<T> * b);
    List<T> * insert(const T& val, List<T> * h);
    List<T> * cut(List<T> * h) noexcept;
    List<T> * erase(List<T> * h) noexcept;
    List<T> * clear(List<T> * h, List<T> * e);
    List<T> * fake(List<T> * h);
    List<T> * cut_fake(List<T> * h);
    List<T> * getTail(List<T> * h);
    T val;
    List<T> * next, *prev;
};

#endif
