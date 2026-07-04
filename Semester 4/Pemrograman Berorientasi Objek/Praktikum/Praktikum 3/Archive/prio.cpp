#include "PriorityQueue.hpp"

int main()
{
    PriorityQueue<int> pq;
    cout << pq;
    pq.Enqueue(4);
    cout << pq;
    pq.Enqueue(6);
    cout << pq;
    pq.Enqueue(5);
    cout << pq;
    PriorityQueue<int> pq2;
    pq2.Enqueue(3);
    cout << pq2;
    pq2.Enqueue(2);
    cout << pq2;
    pq2.Enqueue(1);
    cout << pq2;
    pq2.Enqueue(-1);
    cout << pq2;
    pq.MergeQueue(pq2);
    cout << pq2;
    cout << pq;
    return 0;
}
