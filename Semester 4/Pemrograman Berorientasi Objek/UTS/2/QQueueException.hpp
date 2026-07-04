#include <iostream>
using namespace std;

class QException
{
    public :
        virtual string what() = 0;
};

class QFullException : public QException
{
    public :
        string what() override 
        {
            return "Penuh";
        }
};

class QEmptyException : public QException
{
    public :
        string what() override 
        {
            return "Kosong";
        }
};