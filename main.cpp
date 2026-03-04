#include "List.hpp"
#include "Methods.cpp"
#include "traverse.hpp"
#include "traverse.cpp"
#include "Str.hpp"
#include "convert.hpp"
#include "convert.cpp"
#include <iostream>

using c_t = const char *;
int main()
{
  c_t array[] = {"Max", "is", "evil", "never", "download", "that"};
  size_t size = 6;
  List<c_t> * fake = convert(array,size);
  List<c_t> * head = fake->next;
  List<c_t> * tail = nullptr;
  tail = tail->getTail(head);
  Str s = traverse(Str{}, head, tail);
  std::cout << s.res << "\n";
  tail = tail->cut(tail);
  fake->cut_fake(fake);
  head->clear(head, tail);
}
