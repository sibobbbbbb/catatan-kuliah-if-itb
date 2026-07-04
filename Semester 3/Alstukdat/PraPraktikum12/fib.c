#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode* BinTree;
typedef int ElementType;

struct TreeNode
{
    ElementType Element;
    BinTree Left;
    BinTree Right;
};

BinTree CreateTreeFibonacci(BinTree *p, int n)
{
    if (n == 0)
    {
        *p = (BinTree)malloc(sizeof(struct TreeNode));
        if (*p != NULL)
        {
            (*p)->Element = 0;
            (*p)->Left = NULL;
            (*p)->Right = NULL;
        }
        return *p;
    }
    else if (n == 1)
    {
        *p = (BinTree)malloc(sizeof(struct TreeNode));
        if (*p != NULL)
        {
            (*p)->Element = 1;
            (*p)->Left = NULL;
            (*p)->Right = NULL;
        }
        return *p;
    }
    else
    {
        (*p)->Left = CreateTreeFibonacci(&((*p)->Left), n - 1);
        (*p)->Right = CreateTreeFibonacci(&((*p)->Right), n - 2);
        (*p)->Element = (*p)->Left->Element + (*p)->Right->Element;
        return *p;
    }
}

void printTree(BinTree p, int h);

void printTreeLevel(BinTree p, int h, int l)
{
    int N;

    if (!p)
        return;

    N = h * l;

    while (N > 0)
    {
        printf(" ");
        N--;
    }

    printf("%d\n", p->Element);

    printTreeLevel(p->Left, h, l + 1);
    printTreeLevel(p->Right, h, l + 1);
}

void printTree(BinTree p, int h)
{
    printTreeLevel(p, h, 0);
}

int main()
{
    BinTree p;
    int n;

    printf("Enter the number of Fibonacci elements: ");
    scanf("%d", &n);

    CreateTreeFibonacci(&p, n);
    printTree(p, 3);

    return 0;
}