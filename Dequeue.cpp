#ifndef DEQUEUE_CPP
#define DEQUEUE_CPP

#include "dequeue.h"

template <typename T>
Deque<T>::Deque(std::vector<T> a){
    massive2 = a;}

template <typename T>
const bool Deque<T>::Empty() const{
        return (massive1.size()+massive2.size()) == 0;
}

template <typename T>
const size_t Deque<T>::Size() const {
        return(massive1.size()+massive2.size());
    }

template <typename T>
const T& Deque<T>::Front() const {
    if (massive1.size() == 0){
        return massive2[0];
    }
    return massive1.back();
}

template <typename T>
T& Deque<T>::Front() {
    if (massive1.size() == 0){
        return massive2[0];
    }
    return massive1.back();
}

template <typename T>
const T& Deque<T>::Back() const {
    if (massive2.size() == 0){
        return massive1[0];
    }
    return massive2.back();
}

template <typename T>
T& Deque<T>::Back() {
    if (massive2.size() == 0){
        return massive1[0];
    }
    return massive2.back();
}

template <typename T>
void Deque<T>::PushFront(T b) {
    massive1.push_back(b);
}

template <typename T>
void Deque<T>::PushBack(T c) {
    massive2.push_back(c);
}

template <typename T>
T& Deque<T>::At(size_t index) {
    if (index >= massive1.size() + massive2.size()){
        throw std::out_of_range("Out of range!");
    }
    if (index >= massive1.size()){
        return massive2[index-massive1.size()];
    }
    return massive1[massive1.size()-1-index];
}

template <typename T>
const T& Deque<T>::At(size_t index) const {
    if (index >= massive1.size() + massive2.size()){
        throw std::out_of_range("Out of range!");
    }
    if (index >= massive1.size()){
        return massive2[index-massive1.size()];
    }
    return massive1[massive1.size()-1-index];
}

template <typename T>
T& Deque<T>::operator[](size_t index){
    if (index >= massive1.size() + massive2.size()){
        throw std::out_of_range("Out of range!");
    }
    if (index >= massive1.size()){
        return massive2[index-massive1.size()];
    }
    return massive1[massive1.size()-1-index];
}

template <typename T>
const T& Deque<T>::operator[](size_t index) const{
    if (index >= massive1.size()){
        return massive2[index-massive1.size()];
    }
    return massive1[massive1.size()-1-index];
}

#endif