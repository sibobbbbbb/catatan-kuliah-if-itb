#include <iostream>
#include "QQueueException.hpp"
using namespace std;

#define size 3

template <class T>
class QQueue 
{
    private :
        int neff;
        T *data;
    public :
        QQueue(){
            neff = 0;
            data = new T[size];
        }

        ~QQueue(){
            delete[] data;
        }
        void enqueue(T item)
        {
            if (neff == size)
            {
                throw QFullException();
            }
            data[neff] = item;
            neff++;
        }

        T dequeue(){
            if (neff == 0) throw QEmptyException();
            T temp = data[0];
            for (int i = 0; i < neff-1; i++){
                data[i] = data[i+1];
            }
            neff--;
            return temp;
        }

        friend ostream& operator<<(ostream& os , const QQueue<T>& q)
        {
            for (int i = 0; i < q.neff; i++){
                os << q.data[i] << " ";
            }
            os << endl;
            return os;
        }
};