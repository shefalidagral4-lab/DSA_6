
#include<iostream>
using namespace std;

struct node{
    int data;
    node* prev;
    node* next;
};

node* head=NULL;

void insertFirst(int x){
    node* temp=new node;
    temp->data=x;
    temp->prev=NULL;
    temp->next=head;

    if(head!=NULL){
        head->prev=temp;
    }

    head=temp;
}

void insertLast(int x){
    node* temp=new node;
    temp->data=x;
    temp->next=NULL;

    if(head==NULL){
        temp->prev=NULL;
        head=temp;
        return;
    }

    node* p=head;

    while(p->next!=NULL){
        p=p->next;
    }

    p->next=temp;
    temp->prev=p;
}

void insertAfter(int key,int x){
    node* p=head;

    while(p!=NULL && p->data!=key){
        p=p->next;
    }

    if(p==NULL){
        cout<<"Node not found\n";
        return;
    }

    node* temp=new node;
    temp->data=x;
    temp->prev=p;
    temp->next=p->next;

    if(p->next!=NULL){
        p->next->prev=temp;
    }

    p->next=temp;
    cout<<"Node inserted\n";
}

void insertBefore(int key,int x){
    node* p=head;

    while(p!=NULL && p->data!=key){
        p=p->next;
    }

    if(p==NULL){
        cout<<"Node not found\n";
        return;
    }

    if(p==head){
        insertFirst(x);
        return;
    }

    node* temp=new node;
    temp->data=x;
    temp->next=p;
    temp->prev=p->prev;

    p->prev->next=temp;
    p->prev=temp;

    cout<<"Node inserted\n";
}

void deleteNode(int key){
    node* p=head;

    while(p!=NULL && p->data!=key){
        p=p->next;
    }

    if(p==NULL){
        cout<<"Node not found\n";
        return;
    }

    if(p==head){
        head=head->next;

        if(head!=NULL){
            head->prev=NULL;
        }
    }
    else{
        p->prev->next=p->next;

        if(p->next!=NULL){
            p->next->prev=p->prev;
        }
    }

    delete p;
    cout<<"Node deleted\n";
}

void search(int key){
    node* p=head;
    int pos=1;

    while(p!=NULL){
        if(p->data==key){
            cout<<"Node found at position "<<pos<<endl;
            return;
        }

        p=p->next;
        pos++;
    }

    cout<<"Node not found\n";
}

void display(){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;

    while(p!=NULL){
        cout<<p->data<<" ";
        p=p->next;
    }

    cout<<endl;
}

int main(){
    int ch,x,key;

    do{
        cout<<"\n1.Insert First";
        cout<<"\n2.Insert Last";
        cout<<"\n3.Insert After";
        cout<<"\n4.Insert Before";
        cout<<"\n5.Delete Node";
        cout<<"\n6.Search";
        cout<<"\n7.Display";
        cout<<"\n8.Exit";
        cout<<"\nEnter choice: ";
        cin>>ch;

        switch(ch){
            case 1:
                cout<<"Enter value: ";
                cin>>x;
                insertFirst(x);
                break;

            case 2:
                cout<<"Enter value: ";
                cin>>x;
                insertLast(x);
                break;

            case 3:
                cout<<"Enter existing node value: ";
                cin>>key;
                cout<<"Enter new value: ";
                cin>>x;
                insertAfter(key,x);
                break;

            case 4:
                cout<<"Enter existing node value: ";
                cin>>key;
                cout<<"Enter new value: ";
                cin>>x;
                insertBefore(key,x);
                break;

            case 5:
                cout<<"Enter value to delete: ";
                cin>>key;
                deleteNode(key);
                break;

            case 6:
                cout<<"Enter value to search: ";
                cin>>key;
                search(key);
                break;

            case 7:
                display();
                break;

            case 8:
                cout<<"Exiting";
                break;

            default:
                cout<<"Invalid choice\n";
        }

    }while(ch!=8);

    return 0;
}
