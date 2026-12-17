#include <iostream>
#include "Queue.hpp"
using namespace std;

class Tree
{
private:
    Node *root;

    void Preorder(Node *p)
    {
        if (p)
        {
            cout << p->data << " ";
            Preorder(p->lchild);
            Preorder(p->rchild);
        }
    }

    void Inorder(Node *p)
    {
        if (p)
        {
            Inorder(p->lchild);
            cout << p->data << " ";
            Inorder(p->rchild);
        }
    }

    void Postorder(Node *p)
    {
        if (p)
        {
            Postorder(p->lchild);
            Postorder(p->rchild);
            cout << p->data << " ";
        }
    }

    void DestroyTree(Node *p)
    {
        if (p)
        {
            DestroyTree(p->lchild);
            DestroyTree(p->rchild);
            delete p;
        }
    }

public:
    Tree() { root = NULL; }
    ~Tree() { DestroyTree(root); }

    void CreateTree()
    {
        Node *p, *t;
        int x;
        Queue q(100);

        cout << "Enter root value : ";
        cin >> x;
        root = new Node;
        root->data = x;
        root->lchild = root->rchild = NULL;
        q.Enqueue(root);

        while (!q.isEmpty())
        {
            p = q.Dequeue();

            cout << "Enter Left Child of " << p->data << " : ";
            cin >> x;
            if (x != -1)
            {
                t = new Node;
                t->data = x;
                t->lchild = t->rchild = NULL;
                p->lchild = t;
                q.Enqueue(t);
            }

            cout << "Enter Right Child of " << p->data << " : ";
            cin >> x;
            if (x != -1)
            {
                t = new Node;
                t->data = x;
                t->lchild = t->rchild = NULL;
                p->rchild = t;
                q.Enqueue(t);
            }
        }
    }

    void Preorder() { Preorder(root); cout << endl; }
    void Inorder() { Inorder(root); cout << endl; }
    void Postorder() { Postorder(root); cout << endl; }
};

int main()
{
    Tree t;
    t.CreateTree();

    cout << "Preorder : ";
    t.Preorder();

    cout << "Inorder : ";
    t.Inorder();

    cout << "Postorder : ";
    t.Postorder();

    return 0;
}
