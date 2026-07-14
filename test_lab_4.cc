#include <gtest/gtest.h>
#include "stack_vector.h"
#define NO_MAIN
#include "q1-1.cc"
#include "q1-2.cc"
#include "q2.cc"
#undef NO_MAIN

//Q1.1 Tests

//Check for proper sort
TEST(StackSortTest, BasicSort) {
    Stack<int> s;
    s.Push(3);
    s.Push(1);
    s.Push(2);
    Stack<int> sorted = Sort(s);
    EXPECT_EQ(sorted.Top(), 1);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 2);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 3);
}

//Check for sorting an empty stack
TEST(StackSortTest, EmptyStack) {
    Stack<int> s;
    Stack<int> sorted = Sort(s);
    EXPECT_EQ(sorted.Size(), 0u);
}

//Check for sorting a single element
TEST(StackSortTest, SingleElement) {
    Stack<int> s;
    s.Push(42);
    Stack<int> sorted = Sort(s);
    EXPECT_EQ(sorted.Size(), 1u);
    EXPECT_EQ(sorted.Top(), 42);
}

//Check for sorting an already storted stack
TEST(StackSortTest, AlreadySorted) {
    // Push 1 first (bottom), 3 last (top) — ascending bottom to top
    Stack<int> s;
    s.Push(1);
    s.Push(2);
    s.Push(3);
    Stack<int> sorted = Sort(s);
    EXPECT_EQ(sorted.Size(), 3u);
    EXPECT_EQ(sorted.Top(), 1);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 2);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 3);
}

//Check sorting a reverse sorted stack
TEST(StackSortTest, ReverseSorted) {
    // Push 3 first (bottom), 1 last (top) — descending bottom to top
    Stack<int> s;
    s.Push(3);
    s.Push(2);
    s.Push(1);
    Stack<int> sorted = Sort(s);
    EXPECT_EQ(sorted.Size(), 3u);
    EXPECT_EQ(sorted.Top(), 1);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 2);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 3);
}

//Check sorting duplicates
TEST(StackSortTest, Duplicates) {
    Stack<int> s;
    s.Push(2);
    s.Push(3);
    s.Push(2);
    s.Push(1);
    Stack<int> sorted = Sort(s);
    EXPECT_EQ(sorted.Size(), 4u);
    EXPECT_EQ(sorted.Top(), 1);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 2);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 2);
    sorted.Pop();
    EXPECT_EQ(sorted.Top(), 3);
}

//Q1.2 Test

//Deleting middle in odd size
TEST(DeleteMiddleElementTest, OddSize) {
    Stack<int> s;
    s.Push(1);
    s.Push(2);
    s.Push(3);
    s.Push(4);
    s.Push(5);
    DeleteMiddleElement(s, s.Size() - 1);
    EXPECT_EQ(s.Size(), 4u);
    EXPECT_EQ(s.Top(), 5); s.Pop();
    EXPECT_EQ(s.Top(), 4); s.Pop();
    EXPECT_EQ(s.Top(), 2); s.Pop();
    EXPECT_EQ(s.Top(), 1); s.Pop();
}

//Deleting middle in even size
TEST(DeleteMiddleElementTest, EvenSize) {
    Stack<int> s;
    s.Push(1);
    s.Push(2);
    s.Push(3);
    s.Push(4);
    DeleteMiddleElement(s, s.Size() - 1);
    EXPECT_EQ(s.Size(), 3u);
    EXPECT_EQ(s.Top(), 4); s.Pop();
    EXPECT_EQ(s.Top(), 2); s.Pop();
    EXPECT_EQ(s.Top(), 1); s.Pop();
}

//Check removing from a single element
TEST(DeleteMiddleElementTest, SingleElement) {
    Stack<int> s;
    s.Push(99);
    DeleteMiddleElement(s, s.Size() - 1);
    EXPECT_EQ(s.Size(), 0u);
}

//Check removing from empty stack
TEST(DeleteMiddleElementTest, EmptyStack) {
    Stack<int> s;
    EXPECT_NO_THROW(DeleteMiddleElement(s, 0));
    EXPECT_EQ(s.Size(), 0u);
}

//Q2 Tests

//Check first in first out
TEST(QueueTest, FIFOOrder) {
    Queue<int> q;
    q.Push(10);
    q.Push(20);
    q.Push(30);
    EXPECT_EQ(q.Size(), 3u);
    EXPECT_EQ(q.Front(), 10);
    q.Pop();
    EXPECT_EQ(q.Front(), 20);
    q.Pop();
    EXPECT_EQ(q.Front(), 30);
    q.Pop();
    EXPECT_EQ(q.Size(), 0u);
}

//Check empty queue
TEST(QueueTest, EmptyQueueOperations) {
    Queue<int> q;
    EXPECT_EQ(q.Size(), 0u);
    EXPECT_THROW(q.Front(), std::underflow_error);
    EXPECT_THROW(q.Pop(), std::underflow_error);
}

//Check alternating push and pop
TEST(QueueTest, AlternatingPushPop) {
    Queue<int> q;
    q.Push(1);
    EXPECT_EQ(q.Front(), 1);
    q.Pop();
    EXPECT_EQ(q.Size(), 0u);

    q.Push(2);
    q.Push(3);
    EXPECT_EQ(q.Front(), 2);
    q.Pop();

    q.Push(4);
    EXPECT_EQ(q.Front(), 3);
    q.Pop();
    EXPECT_EQ(q.Front(), 4);
    q.Pop();
    EXPECT_EQ(q.Size(), 0u);
}

int main(int argc, char *argv[]) {
    ::testing::InitGoogleTest(&argc, argv);
    return RUN_ALL_TESTS();
}
