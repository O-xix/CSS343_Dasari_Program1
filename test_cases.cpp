//
// Created by tdasari on 1/17/25.
//
#include "CDLinkedList.h"
#include "mtflist.h"
#include "transposelist.h"
#include <cassert>
#include <iostream>
using namespace std;

/**
 * @brief Tests the clear() method on an empty list.
 * @param list The list to test.
 */
void test_clear_empty_list(CDLinkedList& list) {
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_empty_list passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method on a list with a single element.
 * @param list The list to test.
 */
void test_clear_single_element_list(CDLinkedList& list) {
  list.add(1);
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_single_element_list passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method on a list with multiple elements.
 * @param list The list to test.
 */
void test_clear_multiple_elements_list(CDLinkedList& list) {
  list.add(1);
  list.add(2);
  list.add(3);
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_multiple_elements_list passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after removing an element.
 * @param list The list to test.
 */
void test_clear_after_removal(CDLinkedList& list) {
  list.add(1);
  list.add(2);
  list.remove(1);
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_after_removal passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after adding duplicate elements.
 * @param list The list to test.
 */
void test_clear_after_duplicate_additions(CDLinkedList& list) {
  list.add(1);
  list.add(1); 
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_after_duplicate_additions passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after mixed operations.
 * @param list The list to test.
 */
void test_clear_after_mixed_operations(CDLinkedList& list) {
  list.add(1);
  list.add(2);
  list.remove(1);
  list.add(3);
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_after_mixed_operations passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method on a large list.
 * @param list The list to test.
 */
void test_clear_large_list(CDLinkedList& list) {
  for (int i = 0; i < 1000; ++i) {
    list.add(i);
  }
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_large_list passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after calling clear twice.
 * @param list The list to test.
 */
void test_clear_after_clear(CDLinkedList& list) {
  list.add(1);
  list.clear();
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_after_clear passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling retrieve().
 * @param list The list to test.
 */
void test_clear_with_retrieve(CDLinkedList& list) {
  list.add(1);
  list.add(2);
  list.clear();
  assert(list.retrieve(0) == -1);
  cout << "test_clear_with_retrieve passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling contains().
 * @param list The list to test.
 */
void test_clear_with_contains(CDLinkedList& list) {
  list.add(1);
  list.add(2);
  list.clear();
  assert(!list.contains(1));
  assert(!list.contains(2));
  cout << "test_clear_with_contains passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling getTraverseCount.
 * @param list The list to test.
 */
void test_clear_with_traverse_count(CDLinkedList& list) {
  list.add(1);
  list.add(2);
  list.clear();
  assert(list.getTraverseCount() == 0);
  cout << "test_clear_with_traverse_count passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after adding elements and calling resetTraverseCount.
 * @param list The list to test.
 */
void test_clear_with_reset_traverse_count(CDLinkedList& list) {
  list.add(1);
  list.add(2);
  list.clear();
  list.resetTraverseCount();
  assert(list.getTraverseCount() == 0);
  cout << "test_clear_with_reset_traverse_count passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling add() after clear().
 * @param list The list to test.
 */
void test_clear_with_add_after_clear(CDLinkedList& list) {
  list.add(1);
  list.clear();
  list.add(2);
  assert(!list.isEmpty());
  assert(list.getCurrentSize() == 1);
  assert(list.contains(2));
  cout << "test_clear_with_add_after_clear passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling remove() after clear().
 * @param list The list to test.
 */
void test_clear_with_remove_after_clear(CDLinkedList& list) {
  list.add(1);
  list.clear();
  assert(!list.remove(1));
  cout << "test_clear_with_remove_after_clear passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling clear() multiple times.
 * @param list The list to test.
 */
void test_clear_with_multiple_clears(CDLinkedList& list) {
  list.add(1);
  list.clear();
  list.add(2);
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_with_multiple_clears passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling add(), remove(), and add().
 * @param list The list to test.
 */
void test_clear_with_add_remove_add(CDLinkedList& list) {
  list.add(1);
  list.remove(1);
  list.add(2);
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_with_add_remove_add passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling add(), clear(), and add().
 * @param list The list to test.
 */
void test_clear_with_add_clear_add(CDLinkedList& list) {
  list.add(1);
  list.clear();
  list.add(2);
  assert(!list.isEmpty());
  assert(list.getCurrentSize() == 1);
  assert(list.contains(2));
  cout << "test_clear_with_add_clear_add passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling add(), clear(), and remove().
 * @param list The list to test.
 */
void test_clear_with_add_clear_remove(CDLinkedList& list) {
  list.add(1);
  list.clear();
  assert(!list.remove(1));
  cout << "test_clear_with_add_clear_remove passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling add(), clear(), and add(), and remove().
 * @param list The list to test.
 */
void test_clear_with_add_clear_add_remove(CDLinkedList& list) {
  list.add(1);
  list.clear();
  list.add(2);
  list.remove(2);
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_with_add_clear_add_remove passed!" << endl;
  list.clear();
}

/**
 * @brief Tests the clear() method after add()-ing elements and calling add(), clear(), add(), and clear().
 * @param list The list to test.
 */
void test_clear_with_add_clear_add_clear(CDLinkedList& list) {
  list.add(1);
  list.clear();
  list.add(2);
  list.clear();
  assert(list.isEmpty());
  assert(list.getCurrentSize() == 0);
  cout << "test_clear_with_add_clear_add_clear passed!" << endl;
  list.clear();
}

int main() {
  // -- Uncomment to test each list. --
  CDLinkedList list;
  //MtfList list;
  //TransposeList list;
  test_clear_empty_list(list);
  test_clear_single_element_list(list);
  test_clear_multiple_elements_list(list);
  test_clear_after_removal(list);
  test_clear_after_duplicate_additions(list);
  test_clear_after_mixed_operations(list);
  test_clear_large_list(list);
  test_clear_after_clear(list);
  test_clear_with_retrieve(list);
  test_clear_with_contains(list);
  test_clear_with_traverse_count(list);
  test_clear_with_reset_traverse_count(list);
  test_clear_with_add_after_clear(list);
  test_clear_with_remove_after_clear(list);
  test_clear_with_multiple_clears(list);
  test_clear_with_add_remove_add(list);
  test_clear_with_add_clear_add(list);
  test_clear_with_add_clear_remove(list);
  test_clear_with_add_clear_add_remove(list);
  test_clear_with_add_clear_add_clear(list);
  cout << "All tests passed!" << endl;
  return 0;
}