#include "convert.hpp"

template <class T>
List<T> * convert(T * array, size_t size)
{
  List<T> * head = List<T>::add(array[0], nullptr, nullptr);
  List<T> * fake = head->prev->fake(head);
  List<T> * tail = head;
  for (size_t i = 1; i < size; i++)
  {
    try
    {
      tail = tail->insert(array[i], tail);
    }
    catch(...)
    {
      throw;
    }
  }
  return fake;
}
