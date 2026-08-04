#include<iostream>
using namespace std;

class Stack{
    char ar[50];
    int n;
public:
    Stack(){
        n=0;
    }
    void push(char a){
        if(n==50){
            cout<<"Overflow"<<endl;
            return;
        }
        ar[n]=a;
        n++;
    }
    char pop(){
        if(n==0){
            cout<<"Underflow"<<endl;
            return ' ';
        }
        n--;
        return ar[n];
    }
    char peek(){
        return ar[n-1];
    }
    int length(){
        return n;
    }
};
char op[]={'^','*','/','+','-'};
int opPrec[]={1,2,2,3,3};
int isOperator(char a){
    if(a=='('||a==')'){
        return 1;
    }
    for(int i=0;i<5;i++){
        if(op[i]==a){
            return 1;
        }
    }
    return 0;
}
int opPrecedence(char a){
    for(int i=0;i<5;i++){
        if(op[i]==a){
            return opPrec[i];
        }
    }
    return -1;
}
int main(){
    int ar[50];
    int n;
    cout<<"Enter number of elements in array, max 50"<<endl;
    cin>>n;
    cout<<"Enter all the elements of array"<<endl;
    for(int i=0;i<n;i++){
        cout<<"Enter element at "<<i<<" index"<<endl;
        cin>>ar[i];
    }
    int flag=1;
    while(flag){
        cout<<"Enter 1 for insertion 2 for deletion and 3 for search 4 for push and 5 for pop 6 for infix to postfix 7 for display and anything else to exit"<<endl;
        int choice;
        cin>>choice;
        switch(choice){
        case 1:{
            if(n==50){
                cout<<"Max limit reached unable to insert"<<endl;
                break;
            }
            cout<<"Enter number to insert"<<endl;
            int num;
            cin>>num;
            int temp=-1;
            for(int i=0;i<n;i++){
                if(temp!=-1){
                    int temp2=ar[i];
                    ar[i]=temp;
                    temp=temp2;
                    continue;
                }
                if(num<=ar[i]){
                    temp=ar[i];
                    ar[i]=num;
                }
            }
            break;
        }

        case 2:{
            cout<<"Enter index to delete at"<<endl;
            int ind;
            cin>>ind;
            if(ind>=n){
                cout<<"Cannot delete beyond n"<<endl;
                break;
            }
            if(ind==n-1){
                n--;
                break;
            }
            int temp=ar[n-1];
            for(int i=n-2;i>=ind;i--){
                int temp2=ar[i];
                ar[i]=temp;
                temp=temp2;
            }
            n--;
            break;
        }
        case 3:
            {

            if(n==1){
                cout<<"Enter the number to search"<<endl;
                int num;
                if(ar[0]==num){
                    cout<<"Number found at index 0"<<endl;
                    break;
                }
                cout<<"Only one element in array and number not found"<<endl;
                break;
            }
            int flag=1;
            for(int i=0;i<n-1;i++){
                if(ar[i]>ar[i+1]){
                    flag=0;
                }
            }
            int choice2;
            if(flag==1){
                cout<<"Array is sorted do you want to do binary(1) or linear search(2)?"<<endl;
                cin>>choice2;
            }else{
                cout<<"Array is not sorted do you want to sort and binary search(1) or linear search(2)"<<endl;
                cin>>choice2;
                if(choice2==1){
                    for(int i=0;i<n-1;i++){
                        for(int j=0;j<n-i-1;j++){
                            if(ar[j]>ar[j+1]){
                                int temp=ar[j];
                                ar[j]=ar[j+1];
                                ar[j+1]=temp;
                            }
                        }
                    }
                }
            }
            cout<<"Enter the number to search"<<endl;
            int num;
            cin>>num;
            if(choice2==1){
                int start=0;
                int end=n-1;
                int ind=-1;
                while(start<=end){
                    int mid=(start+end)/2;
                    if(num==ar[mid]){
                        ind=mid;
                        break;
                    }else if(num>ar[mid]){
                        start=mid+1;
                    }else{
                        end=mid-1;
                    }
                }
                if(ind!=-1){
                    cout<<"Number found at index "<<ind<<endl;
                }else{
                    cout<<"Number not found"<<endl;
                }
            }else if(choice2==2){
                int indexAr[50];
                int n2=0;
                for(int i=0;i<n;i++){
                    if(ar[i]==num){
                        indexAr[n2]=i;
                        n2++;
                    }
                }
                if(n!=0){
                    cout<<"Number found at the following index"<<endl;
                    for(int i=0;i<n2;i++){
                        cout<<"index "<<indexAr[i]<<endl;
                    }
                }else{
                    cout<<"Number not found"<<endl;
                }
            }else{
                cout<<"Invalid choice"<<endl;
            }
            break;
            }
        case 4:{
            cout<<"Enter number to push"<<endl;
            int num;
            cin>>num;
            if(n>=50){
                cout<<"Overflow, pop or delete an element first"<<endl;
                break;
            }
            ar[n]=num;
            n++;
            break;
        }
        case 5:{
            int num=ar[n-1];
            if(n==0){
                cout<<"Underflow"<<endl;
                break;
            }
            n--;
            cout<<"Popped number is "<<num<<endl;
            break;
        }
        case 6:{
            char exp[20];
            cout<<"Enter number of characters in infix exp less than 20"<<endl;
            int expn;
            cin>>expn;
            cout<<"Enter infix expression"<<endl;
            for(int i=0;i<expn;i++){
                cout<<"Enter character:";
                cin>>exp[i];
            }
            Stack s;
            string postfix="";
            for(int i=0;i<expn;i++){
                char item=exp[i];
                int isOp=isOperator(item);
                if(isOp){
                    if(item=='('){
                        s.push(item);
                        continue;
                    }
                    if(item==')'){
                        char newItem=s.pop();
                        while(newItem!='('){
                            postfix+=newItem;
                            newItem=s.pop();
                        }
                        continue;
                    }
                    int precedence=opPrecedence(item);
                    if(s.length()==0){
                        s.push(item);
                        continue;
                    }
                    char stackOp=s.peek();
                    char stackOpPrec=opPrecedence(stackOp);
                    if(stackOpPrec<=precedence||(stackOpPrec==1&&precedence==1)){
                        postfix+=stackOp;
                        s.pop();
                        s.push(item);
                    }else{
                        s.push(item);
                    }
                }else{
                    postfix+=item;
                }
            }
            while(s.length()!=0){
                postfix+=s.pop();
            }
            cout<<"Postfix="<<postfix<<endl;


            break;
        }
        case 7:
            cout<<"[";
            for(int i=0;i<n;i++){
                cout<<ar[i]<<",";
            }
            cout<<"]"<<endl;
            break;
        default:
            flag=0;
            break;
        }
    }
    return 0;
}
