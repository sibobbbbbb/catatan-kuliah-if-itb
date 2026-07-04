#include "BinaryTree.hpp"

int main(){
    BinaryTree<int> tree;
    tree.setValue(6);
    auto p = tree.addChild(5);
    tree.addChild(7);
    p.addChild(8);
    cout << tree << endl;
    cout << p << endl;
}