#include <iostream>
#include <queue>
using namespace std;

class Node
{
    public: 
    char data;
    int freq;
    Node* left;
    Node* right;
    Node(int freq, char data)
    {
        this->data = data;
        this->freq = freq;
        left = right = NULL;
    }
};

void print_codes(Node* root, string code)
{
    if(!root) return;
    if(root->data !='$')
    {
        cout<<root->data<<": "<<code<<endl;
    }
    print_codes(root->left,code+"0");
    print_codes(root->right,code+"1");
}

struct compare {
    bool operator()(Node* l, Node* r) {
        return l->freq > r->freq; 
    }
};

void huffman_coding(char data[],int freq[],int size)
{
    priority_queue<Node*, vector<Node*>, compare > minHeap;

    for(int i=0;i<size;i++)
    {
        minHeap.push(new Node(freq[i],data[i]));
    }

    while(minHeap.size()!=1)
    {
        Node* left = minHeap.top();
        minHeap.pop();
        Node* right=minHeap.top();
        minHeap.pop();

        Node* new_top=new Node(left->freq+right->freq,'$');
        new_top->left=left;
        new_top->right=right;
        minHeap.push(new_top);
    }

    print_codes(minHeap.top(),"");
}

int main()
{
    char data[]={'a','b','c','d','e','f'};
    int freq[]={5,9,12,13,16,45};
    huffman_coding(data,freq,6);
    return 0;
}