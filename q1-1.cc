#include <iostream>
#include "stack_vector.h"


//Sort stack in ascending order with smallest item at the top of the stack
template <typename T>
Stack<T> Sort(Stack<T> &s){
    //Allocate a temp stack
    Stack<T> temp;

    //Continue popping from main stack
    while(s.Size() != 0){
        T val = s.Top();
        s.Pop();
        //Push top of temp stack back on to main stack if it is bigger than main top
        while(temp.Size() != 0 && temp.Top() < val){
            s.Push(temp.Top());
            temp.Pop();
        }
        //Otherwise push the popped main value onto the temp stack
        temp.Push(val);
    }
    return temp;
}
/*Runtime is O(n^2) if the stack is already sorted there is n moves for every nth element inserted into temp
Space complexity is O(n) as well as it can only hold upto the number of elements within the stack */

#ifndef NO_MAIN // Only compile main if NO_MAIN is not defined
int main() {
    Stack<int> s1;

    std::vector<int> v{44, 12, 59, 41};
    for (auto i : v)
    s1.Push(i);
    // sort

    Stack<int> s2 = Sort(s1);
    // print s2
    while (s2.Size() != 0) {
        std::cout << s2.Top() << ", ";
        s2.Pop();
    }
    std::cout << std::endl;

    return 0;
}
#endif
