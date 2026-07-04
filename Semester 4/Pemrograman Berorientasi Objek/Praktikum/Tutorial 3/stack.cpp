#include <iostream>

template <class T> 
class Stack {
    private :
        T* stack;
        T top;
        int size;
    public :
        Stack()
        {
            size = 10;
            stack = new T[size];
            for (int i = 0; i < size; i++)
            {
                stack[i] = -9999;
            }
            
            top = -1;
        }
        Stack(T size)
        {
            this->size = size;
            stack = new T[size];
            for (int i = 0; i < size; i++)
            {
                stack[i] = -9999;
            }
            top = -1;
        }

        void push(T x)
        {
            if (top == -1)
            {
                stack[0] = x;
            }
            else
            {
                for (int i = 0; i < size; i++)
                {
                    if (stack[i] == )
                }
                
            }
            top = x;
        }
};