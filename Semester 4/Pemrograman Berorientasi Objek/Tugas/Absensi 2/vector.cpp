#include <iostream>

using std::cout;
using std::endl;

#include <vector>

template<class T>
void printVector (const std::vector<T> &integers2);

int main()
{
    std::vector<int> integers1(7);
    std::vector<int> integers2;

    printVector(integers1);
    printVector(integers2);

    integers1.push_back(25);
    integers1.push_back(13);

    printVector(integers1);

    integers2 = integers1;
    printVector(integers2);

    integers1[5] = 3;
    integers1.at(6) = 2;

    printVector(integers1);

    return 0;
}


template<class T>
void printVector (const std::vector<T> &integers2)
{
    typename std::vector<T>::const_iterator constIterator;
    for (constIterator = integers2.begin(); constIterator != integers2.end(); ++constIterator)
        cout << *constIterator << ' ';
    cout << endl;
}
