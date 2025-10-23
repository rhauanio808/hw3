#ifndef HEAP_H
#define HEAP_H
#include <functional>
#include <stdexcept>
#include <vector> // add container

template <typename T, typename PComparator = std::less<T> >
class Heap
{
public:
  /**
   * @brief Construct a new Heap object
   * 
   * @param m ary-ness of heap tree (default to 2)
   * @param c binary predicate function/functor that takes two items
   *          as an argument and returns a bool if the first argument has
   *          priority over the second.
   */
  Heap(int m=2, PComparator c = PComparator());

  /**
  * @brief Destroy the Heap object
  * 
  */
  ~Heap();

  /**
   * @brief Push an item to the heap
   * 
   * @param item item to heap
   */
  void push(const T& item);

  /**
   * @brief Returns the top (priority) item
   * 
   * @return T const& top priority item
   * @throw std::underflow_error if the heap is empty
   */
  T const & top() const;

  /**
   * @brief Remove the top priority item
   * 
   * @throw std::underflow_error if the heap is empty
   */
  void pop();

  /// returns true if the heap is empty

  /**
   * @brief Returns true if the heap is empty
   * 
   */
  bool empty() const;

    /**
   * @brief Returns size of the heap
   * 
   */
  size_t size() const;

private:
  // Add whatever helper functions and data members you need below
  // data members
    std::vector<T> element_;
    int m_;                   
    PComparator comp_;       

    // helper functions
    void trickleUp(size_t idx);
    void trickleDown(size_t idx);

};

// Add implementation of member functions here

  // constructor
  template <typename T, typename PComparator>
  Heap<T, PComparator>::Heap(int m, PComparator c) : element_(), m_(m), comp_(c) {
    // throw error
    if (m_ < 2) {
      throw std::invalid_argument("m must be >= 2");
    }
  }

  // destructor
  template <typename T, typename PComparator>
  Heap<T, PComparator>::~Heap() {}

  // push(): add element to heap
  template <typename T, typename PComparator>
  void Heap<T, PComparator>::push(const T& item) {
    element_.push_back(item);
    trickleUp(element_.size() - 1);
  }

// We will start top() for you to handle the case of 
// calling top on an empty heap
template <typename T, typename PComparator>
T const & Heap<T,PComparator>::top() const
{
  // Here we use exceptions to handle the case of trying
  // to access the top element of an empty heap
  if(empty()){
    // ================================
    // throw the appropriate exception
    // ================================
    throw std::underflow_error("top(): heap empty");
  }
  // If we get here we know the heap has at least 1 item
  // Add code to return the top element
  return element_.front();
}

// We will start pop() for you to handle the case of 
// calling top on an empty heap
template <typename T, typename PComparator>
void Heap<T,PComparator>::pop()
{
  if(empty()){
    // ================================
    // throw the appropriate exception
    // ================================
    throw std::underflow_error("pop(): heap empty");
  }
  
  // swap first and last element
  T temp = element_.front();
  element_.front() = element_.back();
  element_.back() = temp;

  // remove last element
  element_.pop_back();
  if (!empty()) {
    trickleDown(0);
  }
}

  // empty(): check if empty
  template <typename T, typename PComparator>
  bool Heap<T, PComparator>::empty() const {
    return element_.empty();
  }

  // size(): return size
  template <typename T, typename PComparator>
  size_t Heap<T, PComparator>::size() const {
    return element_.size();
  }

  // helper functions
    // restore heap property upward
    template <typename T, typename PComparator>
    void Heap<T, PComparator>::trickleUp(size_t idx) {
      
      if (idx == 0) return; // root

      size_t parent = (idx - 1) / m_;

      // swap and recurse
      if (comp_(element_[idx], element_[parent])) {
        T temp = element_[idx];
        element_[idx] = element_[parent];
        element_[parent] = temp;
        trickleUp(parent);
      }
    }

    // restore heap property downward
    template <typename T, typename PComparator>
    void Heap<T, PComparator>::trickleDown(size_t idx) {
      
      size_t parent = idx;

      // check all up to m_ children
      for (size_t k = 1; k <= (size_t)m_; ++k) {
        size_t child = m_ * idx + k;
        if (child < element_.size() && comp_(element_[child], element_[parent])) {
          parent = child;
        }
      }

      // swap and recurse
      if (parent != idx) {
        T temp = element_[idx];
        element_[idx] = element_[parent];
        element_[parent] = temp;

        trickleDown(parent);
      }
    }


  #endif

