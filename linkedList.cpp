#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;

    Node(){
        data=0;
        next=NULL;
    }

    Node(int d,Node* n){
        data=d;
        next=n;
    }

    void setNext(Node* n){
        next=n;
    }
};

Node* search(Node* start,int num){
    Node* ptr=start;

    while(ptr!=NULL){
        if(ptr->data==num){
            return ptr;
        }

        ptr=ptr->next;
    }

    return NULL;
}

void deleteNode(Node*& start,Node*& last,int num){
    if(start==NULL){
        cout<<"List is empty"<<endl;
        return;
    }

    Node* ptr=start;
    Node* prev=NULL;

    while(ptr!=NULL && ptr->data!=num){
        prev=ptr;
        ptr=ptr->next;
    }

    if(ptr==NULL){
        cout<<"Data not found"<<endl;
        return;
    }

    if(prev==NULL){
        start=ptr->next;

        if(start==NULL){
            last=NULL;
        }

        delete ptr;
        cout<<"Node deleted"<<endl;
        return;
    }

    prev->setNext(ptr->next);

    if(ptr==last){
        last=prev;
    }

    delete ptr;

    cout<<"Node deleted"<<endl;
}

int main(){
    int nodeCount;
    Node* start=NULL;
    Node* last=NULL;

    cout<<"Enter the number of nodes"<<endl;
    cin>>nodeCount;

    if(nodeCount<0){
        cout<<"Number of nodes cannot be negative"<<endl;
        return 0;
    }

    int count=0;

    while(count<nodeCount){
        Node* newNode=new Node();

        cout<<"Enter data item at "<<count+1<<endl;
        cin>>newNode->data;

        if(start==NULL){
            start=newNode;
            last=newNode;
        }
        else{
            last->setNext(newNode);
            last=newNode;
        }

        count++;
    }

    int flag=1;

    while(flag==1){
        cout<<endl;
        cout<<"Enter 1 for traversal, 2 for search, "
            <<"3 for inserting, 4 for deletion and anything else for exit"
            <<endl;

        int choice;
        cin>>choice;

        switch(choice){

            case 1:{
                cout<<"The data is"<<endl;

                if(start==NULL){
                    cout<<"List is empty"<<endl;
                    break;
                }

                Node* ptr=start;

                while(ptr!=NULL){
                    cout<<ptr->data<<"->";
                    ptr=ptr->next;
                }

                cout<<"NULL"<<endl;
                break;
            }

            case 2:{
                if(start==NULL){
                    cout<<"List is empty"<<endl;
                    break;
                }

                cout<<"Enter number to search"<<endl;

                int num;
                cin>>num;

                Node* found=search(start,num);

                if(found==NULL){
                    cout<<"Data not found"<<endl;
                }
                else{
                    cout<<"Data found at "<<found<<endl;
                }

                break;
            }

            case 3:{
                if(start==NULL){
                    cout<<"List is empty. You cannot insert after a node."<<endl;
                    break;
                }

                cout<<"Enter data item"<<endl;

                int data;
                cin>>data;

                cout<<"Enter data item to insert after"<<endl;

                int num;
                cin>>num;

                Node* found=search(start,num);

                if(found==NULL){
                    cout<<"Data not found, try again"<<endl;
                    break;
                }

                Node* newNode=new Node(data,found->next);

                found->setNext(newNode);

                if(found==last){
                    last=newNode;
                }

                cout<<"Node inserted"<<endl;

                break;
            }

            case 4:{
                if(start==NULL){
                    cout<<"List is empty"<<endl;
                    break;
                }

                cout<<"Enter data item to delete"<<endl;

                int num;
                cin>>num;

                deleteNode(start,last,num);

                break;
            }

            default:{
                flag=0;
                break;
            }
        }
    }

    while(start!=NULL){
        Node* temp=start;
        start=start->next;
        delete temp;
    }

    return 0;
}
