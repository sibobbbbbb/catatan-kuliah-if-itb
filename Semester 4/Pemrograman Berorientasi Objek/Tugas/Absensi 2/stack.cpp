#include <iostream>

using std::cout;
using std::endl;

#include <stack>
#include <vector>
#include <list>

template<class T>

void popElements (T &stackRef);

int main()
{
    std::stack< int, std::vector<int> > intStack;
    std::stack< int, std::list<int> > intList;

    intStack.push(42);
    intStack.push(0);
    intList.push(42);
    intList.push(0);

    cout << "Popping from intStack: ";
    popElements(intStack);
    cout << "Popping from intList: ";
    popElements(intList);

    return 0;
}

template<class T>
void popElements (T &stackRef)
{
    while (!stackRef.empty())
    {
        cout << stackRef.top() << ' ';
        stackRef.pop();
    }
    cout << endl;
}