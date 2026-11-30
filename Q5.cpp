
#include<iostream>
using namespace std;

struct node{
    int data;
    node* next;
};

int isCircular(node* head){
    if(head==NULL){
        return 0;
    }

    node* slow=head;
    node* fast=head;

    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

        if(slow==fast){
            node* p=head;

            while(p!=slow){
                p=p->next;
                slow=slow->next;
            }

            if(p==head){
                return 1;
            }

            return 0;
        }
    }

    return 0;
}

int main(){
    node* head=NULL;
    node* last=NULL;
    node* temp=NULL;

    int n,x;

    cout<<"Enter number of nodes: ";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<"Enter value: ";
        cin>>x;

        temp=new node;
        temp->data=x;
        temp->next=NULL;

        if(head==NULL){
            head=temp;
        }
        else{
            last->next=temp;
        }

        last=temp;
    }

    int ch;

    cout<<"Make list circular? (1 for Yes, 0 for No): ";
    cin>>ch;

    if(ch==1 && last!=NULL){
        last->next=head;
    }

    if(isCircular(head)){
        cout<<"Circular Linked List";
    }
    else{
        cout<<"Not a Circular Linked List";
    }

    return 0;
}
