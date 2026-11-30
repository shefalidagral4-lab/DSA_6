

#include<iostream>
using namespace std;

struct node{
    int data;
    node* prev;
    node* next;
};

int size(node* head){
    int count=0;
    node* p=head;

    while(p!=NULL){
        count++;
        p=p->next;
    }

    return count;
}

int main(){
    node* head=NULL;
    node* temp=NULL;
    node* last=NULL;

    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<"Enter value: ";
        cin>>x;

        temp=new node;
        temp->data=x;
        temp->next=NULL;
        temp->prev=last;

        if(head==NULL){
            head=temp;
        }
        else{
            last->next=temp;
        }

        last=temp;
    }

    cout<<"Size of Doubly Linked List: "<<size(head);

    return 0;
}
