#include <iostream>
#include <queue>
using namespace std;

void printPQ(const priority_queue<int>& pq){
    priority_queue<int> temp = pq;
    while(!temp.empty()){
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
}

int main(){
    priority_queue<int> pq;

    for(int i = 0; i < 50; i++){
        pq.push(rand()%100);
    }

    printPQ(pq);

    // tambah birokrat
    pq.push(25);
    
    printPQ(pq);

    // Vote pemimpin
    pq.pop();

    printPQ(pq);
    
    return 0;
}