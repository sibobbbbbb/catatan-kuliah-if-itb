#include <iostream>
using namespace std;

int main()
{
    int size =10;
    int * array;
    array = new int[size];
    for (int i = 0; i < size; i++)
    {
        cout << array[i] << endl;
    }
    
}