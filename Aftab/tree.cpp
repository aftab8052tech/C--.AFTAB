#include <iostream>
using namespace std;

struct node
{
    int data;
    struct node *left;
    struct node *right;
};
struct node *createNode(int data)
{
    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}
int main()
{
    struct node *p = createNode(10);
    struct node *p1 = createNode(8);
    struct node *p2 = createNode(380);
    struct node *p3 = createNode(40);
    struct node *p4 = createNode(5);
    struct node *p5 = createNode(60);
    struct node *p6 = createNode(70);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;
    p2->left = p5;
    p2->right = p6;

    cout<<"The Element of the Tree are :"<<endl;
    cout<<p->data<<" "<<p1->data<<" "<<p2->data<<" "<<p3->data<<" "<<p4->data<<" "<<p5->data<<" "<<p6->data<<endl;
   //cout<<createNode()<<endl;
    return 0;
}