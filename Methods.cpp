#include "List.hpp"
#include <cstddef>

template<class T>
List<T>::List(const T& val, List<T> * n, List<T> * b):
val(val),
next(n),
prev(b)
{}

template <class T>
List<T> * List<T>::fake(List<T> * h)
{
  List<T> * begin = static_cast<List<T> * >(::operator new (sizeof(List<T>)));
  begin->next = h;
  begin->prev = nullptr;
  return begin;
}

template<class T>
List<T> * List<T>::cut_fake(List<T> * h)
{
  List<T> * result = h->next;
  ::operator delete(h);
  return result;
}

template<class T >
List<T> * List<T>::add(const T& val, List<T> * n, List<T> * b)
{
    return new List<T>{val, n, b};
}

template<class T>
List<T> * List<T>::insert(const T& val, List<T> * h)
{
    
  h->next = add(val, h->next, h);
  if (h->next->next)
  {
    h->next->next->prev = h->next;
  }
  return h->next;
}

template<class T>
List<T> * List<T>::cut(List<T> * h) noexcept
{
  List<T> * res = h->next;
  if (h->prev)
  {
    h->prev->next = h->next;
  }
  if (h->next)
  {
    h->next->prev = h->prev;
  }
  delete h;
  return res;
}

template<class T>
List<T> * List<T>::erase(List<T> * h) noexcept
{
  return h->next = cut(h->next);
}

template<class T>
List<T> * List<T>::clear(List<T> * h, List<T> * e)
{
  while(h != e)
  {
    h = cut(h);
  }
  return h;
}

template <class T>
List<T> * List<T>::getTail(List<T> * h)
{
  List<T> * tail = h;
  while (tail->next)
  {
    tail = tail->next;
  }
  return tail;
}
