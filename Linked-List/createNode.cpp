#include<bits/stdc++.h>
using namespace std;

class Node{
public:
 int data;
 Node*next;
};

int main(){
    Node* first=new Node;

    cout<<"Enter data: ";
    cin>>first->data;

   
    first->next=NULL;

    cout<<"Node data: "<< first->data;
    return 0;
}