#include "Dequeue.h"

int main() {
    std::vector<int> a;
    Deque d(a);
    d.PushBack(1);
    d.PushFront(2);
    d.At(1);
    d.Back();
    d.Front();
    d.Size();
    d[2];
}