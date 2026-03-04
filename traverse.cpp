#include "traverse.hpp"

template <class T, class F>
F traverse(F f, List<T> * b, List<T> * e)
{
  while (b != e->next)
  {
    f(b->val);
    b = b->next;
  }
  return f;
}
