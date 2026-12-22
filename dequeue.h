#ifndef DEQUEUE_H
#define DEQUEUE_H

#include <vector>
#include <stdexcept>

template <typename T>
class Deque {
private:
    std::vector<T> massive1;
    std::vector<T> massive2;
public:
    Deque() = default;
    Deque(std::vector<T> a);  
    const bool Empty() const;
    const size_t Size() const;
    const T& Front() const;
    const T& Back() const;
    T& Front();
    T& Back();
    void PushFront(T b);
    void PushBack(T c);
    T& operator[](size_t index);
    const T& operator[](size_t index) const;
    T& At(size_t index);
    const T& At(size_t index) const;
};


#endif