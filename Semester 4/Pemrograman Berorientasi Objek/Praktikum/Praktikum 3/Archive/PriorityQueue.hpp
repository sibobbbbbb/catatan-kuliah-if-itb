#ifndef PRIO_QUEUE_HPP
#define PRIO_QUEUE_HPP

#include <iostream>
#include <vector>
using namespace std;

template<class T>
class PriorityQueue {
    private:
        int size;
        std::vector<T> content;
    public:
    /*
        Default constructor, size = 0
    */
    PriorityQueue()
    {
        size = 0;
    }
    /*
        Destructor
    */
    ~PriorityQueue(){}
    /*
        Menambahkan nilai T ke dalam content
    */   
    void Enqueue(T value)
    {
        bool inserted = false;
        if (GetSize() == 0)
        {
            content.push_back(value);
            inserted = true;
        }
        else
        {
            for (int i = 0; i < GetSize(); i++)
            {
                if (value < content[i])
                {
                    content.push_back(content[GetSize()-1]);
                    for (int j = GetSize()-2; j >= i; j--)
                    {
                        content[j+1] = content[j];
                    }
                    content[i] = value;
                    inserted = true;
                    break;
                }
            }
        }
        if (!inserted)
        {
            content.push_back(value);
        }
        size++;
        
    }
    /*
        Mengembalikan nilai pada posisi paling depan dari queue dan menghapus nilai tersebut
        Dijamin PrioriryQueue tidak kosong
    */
    T Dequeue()
    {
        size--;
        T p = content[0]; 
        content.erase(content.begin());
        return p;
    }

    /*
        Mengembalikan nilai pada posisi paling depan dari queue
        Dijamin PriorityQueue tidak kosong
    */
    T Front()
    {
        return content[0];
    }

    /*
        Menambahkan elemen pada priority queue pq ke dalam content
    */
    void MergeQueue(PriorityQueue<T> pq)
    {
        for (int i = 0; i < pq.GetSize(); i++)
        {
            T p = pq.Dequeue();
            Enqueue(p);
        }
    }

    /*
        Mengembalikan banyak data dari priority queue ini
    */
    int GetSize()
    {
        return size;
    }

    /*
        Operator overloading untuk mencetak isi priority queue
        Contoh: (3, 2, 1)
        Apabila kosong, tampilkan ()
    */
    friend ostream& operator<<(ostream& os, PriorityQueue<T> pq)
    {
        os << "(";
        for (int i = 0; i < pq.GetSize(); i++)
        {
            if (i == pq.GetSize() - 1)
            {
                os << pq.content[i];
            }
            else
            {
                os << pq.content[i] << ", ";
            }
            
            
        }
        
        os << ")\n";
    }

};

#endif