#include <iostream>
#include "stack_vector.h"

template <typename T>
void DeleteMiddleElement(Stack<T> &s, unsigned int n, unsigned int curr = 0){
    //Base case: stack is empty
    if(s.Size() == 0){
        return;
    }
    //Other wise continue popping 
    T val = s.Top();
    s.Pop();
    DeleteMiddleElement(s, n, curr+1);
    //On the way up push the values back to the stack unless its the middle value
    if(curr != n/2){
        s.Push(val);
    }
}
/*Time complexity is O(n) as there is one recursive call for each element in the stack 
Space complexity is O(n) as there is only one stack being modified with upto only n elements*/

#ifndef NO_MAIN // Only compile main if NO_MAIN is not defined
int main() {
    Stack<int> s1;

    std::vector<int> v{59, 24, 49, 63, 41};
    for (auto i : v)
    s1.Push(i);

    // remove middle item (49)
    DeleteMiddleElement(s1, s1.Size());

    // print s1
    while (s1.Size() != 0) {
        std::cout << s1.Top() << ", ";
        s1.Pop();
    }
    std::cout << std::endl;
    
    return 0;
}
#endif

