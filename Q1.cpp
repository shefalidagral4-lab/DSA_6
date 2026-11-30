
#include<iostream>
using namespace std;

struct node{
    int data;
    node* next;
};

node* head=NULL;

void insertFirst(int x){
    node* temp=new node;
    temp->data=x;

    if(head==NULL){
        head=temp;
        temp->next=head;
        return;
    }

    node* p=head;
    while(p->next!=head){
        p=p->next;
    }

    temp->next=head;
    p->next=temp;
    head=temp;
}

void insertLast(int x){
    node* temp=new node;
    temp->data=x;

    if(head==NULL){
        head=temp;
        temp->next=head;
        return;
    }

    node* p=head;
    while(p->next!=head){
        p=p->next;
    }

    p->next=temp;
    temp->next=head;
}

void insertAfter(int key,int x){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;

    do{
        if(p->data==key){
            node* temp=new node;
            temp->data=x;
            temp->next=p->next;
            p->next=temp;
            cout<<"Node inserted\n";
            return;
        }
        p=p->next;
    }while(p!=head);

    cout<<"Node not found\n";
}

void insertBefore(int key,int x){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    if(head->data==key){
        insertFirst(x);
        return;
    }

    node* p=head;

    while(p->next!=head){
        if(p->next->data==key){
            node* temp=new node;
            temp->data=x;
            temp->next=p->next;
            p->next=temp;
            cout<<"Node inserted\n";
            return;
        }
        p=p->next;
    }

    cout<<"Node not found\n";
}

void deleteNode(int key){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;
    node* prev=NULL;

    do{
        if(p->data==key){
            if(p==head){
                if(head->next==head){
                    head=NULL;
                }
                else{
                    node* last=head;
                    while(last->next!=head){
                        last=last->next;
                    }
                    head=head->next;
                    last->next=head;
                }
            }
            else{
                prev->next=p->next;
            }

            delete p;
            cout<<"Node deleted\n";
            return;
        }

        prev=p;
        p=p->next;

    }while(p!=head);

    cout<<"Node not found\n";
}

void search(int key){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;
    int pos=1;

    do{
        if(p->data==key){
            cout<<"Node found at position "<<pos<<endl;
            return;
        }
        p=p->next;
        pos++;
    }while(p!=head);

    cout<<"Node not found\n";
}

void display(){
    if(head==NULL){
        cout<<"List is empty\n";
        return;
    }

    node* p=head;

    do{
        cout<<p->data<<" ";
        p=p->next;
    }while(p!=head);

    cout<<head->data<<endl;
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
