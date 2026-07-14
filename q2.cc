#include <iostream>
#include "stack_vector.h"

template <typename T>
class Queue{
    private:
        Stack<T> push_stack;
        Stack<T> pop_stack;
    public:
        size_t Size();
        T& Front();
        T Pop();
        void Push(const T &item);
};

//Return number of items in queue
template <typename T>
size_t Queue<T>::Size() {
  return pop_stack.Size() + push_stack.Size();
}

//Return refrence to front element of queue
template <typename T>
T& Queue<T>::Front() {
  if(pop_stack.Size() == 0){
    while(push_stack.Size() != 0){
        pop_stack.Push(push_stack.Top());
        push_stack.Pop();
    }
  }
  if(!push_stack.Size() && !pop_stack.Size()){
    throw std::underflow_error("Empty queue!");
  }
  return pop_stack.Top();
}

//Remove front element of queue
template <typename T>
T Queue<T>::Pop() {
  T val = Front();
  pop_stack.Pop();
  return val;
}
//Add item to back of queue
template <typename T>
void Queue<T>::Push(const T &item) {
  push_stack.Push(item);
}
/*Time complexity is O(n) for Front and Pop(worst case) as it moves every element to the pop_stack O(1) for pushing an element to the push_stack
Space complexity is O(n) as there is two stacks being modified with n elements*/

#ifndef NO_MAIN // Only compile main if NO_MAIN is not defined
int main() {
    Queue<int> q1;
    std::vector<int> v{59, 24, 49, 63, 41};

    for (auto i : v) {
    q1.Push(i);
    }

    // print q1
    while (q1.Size() != 0) {
        std::cout << q1.Front() << ", ";
        q1.Pop();
    }
    std::cout << std::endl;

    return 0;
}
#endif
template <typename T>
void Queue<T>::InterleaveHalves(){
  Stack<T> temp;
  int mid = Size() / 2;
  for(int i = 0; i < mid; i++){
    temp.Push(Front());
    Pop();
  }
  for(int i = 0; i < mid; i++){
    Push(temp.Top());
    temp.Pop();
  }
  for(int i = 0; i < mid; i++){
    Push(Front());
    Pop();
  }
  for(int i = 0; i < mid; i++){
    temp.Push(Front());
    Pop();
  }
  for(int i = 0; i < mid; i++){
    T a = temp.Top();
    T b = Front();
    temp.Pop();
    Pop();
    Push(a);
    Push(b);
  }
}

bool Stack<T>::IsPalindrome(string& s){
  for(int i = 0; i < s.size(); i++){
    Push(s[i]);
  }
  for(int i = 0; i < s.size(); i++){
    if(Top() != s[i]){
      return false;
    }
    Pop();
  }
  return true;
}
