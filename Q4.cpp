
#include<iostream>
using namespace std;

struct node{
    char data;
    node* prev;
    node* next;
};

int main(){
    node* head=NULL;
    node* last=NULL;
    node* temp=NULL;

    string s;

    cout<<"Enter a string: ";
    cin>>s;

    for(int i=0;i<s.length();i++){
        temp=new node;
        temp->data=s[i];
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

    node* left=head;
    node* right=last;

    int flag=1;

    while(left!=NULL && right!=NULL && left!=right && left->prev!=right){
        if(left->data!=right->data){
            flag=0;
            break;
        }

        left=left->next;
        right=right->prev;
    }

    if(flag==1){
        cout<<"Palindrome";
    }
    else{
        cout<<"Not Palindrome";
    }

    return 0;
}
