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
class Queue{
    int ar[50];
    int f,r;
public:
    Queue(){
        f=-1,r=-1;
    }
    void insertQueue(int num){
        if((f==0&&r==49)||r==f-1){
            cout<<"Overflow"<<endl;
            return;
        }
        if(f==-1){
            f=0;
            r=0;
        }
        else if(r==49){
            r=0;
        }else{
            r++;
        }
        ar[r]=num;
    }
    int deleteQueue(){
        if(f==-1){
            cout<<"Underflow"<<endl;
            return -1;
        }
        int num=ar[f];
        if(f==r+1||(r==0&&f==49)){
            f=-1;
            r=-1;
        }
        else if(f==49){
            f=0;
        }else{
            f++;
        }
        return num;
    }
    void print(){
        int i=f;
        if(f==-1){
            cout<<"[]"<<endl;
            return;
        }

        cout<<"[";
        while(true){
            cout<<ar[i]<<",";
            if(i==r){
                break;
            }
            if(i==49){
                i=0;
            }else{
                i++;
            }
        }
        cout<<"]"<<endl;
    }
};
class IntStack{
    int ar[50];
    int n;
public:
    IntStack(){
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
        cout<<"Enter 1 for insertion 2 for deletion and 3 for search 4 for push and 5 for pop 6 for infix to postfix 7 for queue and 8 for display and 9 for insertion sort 10 for selection sort anything else to exit"<<endl;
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
            IntStack s2;
            for(int i=0;i<postfix.length();i++){
                char item=postfix[i];
                int isOp=isOperator(item);
                if(isOp){
                    int num1=s2.pop();
                    int num2=s2.pop();
                    int result;
                    if(item=='+'){
                        result=num2+num1;
                    }else if(item=='-'){
                        result=num2-num1;
                    }else if(item=='*'){
                        result=num2*num1;
                    }else if(item=='/'){
                        result=num2/num1;
                    }else if(item=='^'){
                        result=1;
                        for(int i=0;i<num1;i++){
                            result=result*num2;
                        }
                    }else{
                        cout<<"Error"<<endl;
                        break;
                    }
                    char push=result;
                    cout<<"pushed item="<<push<<endl;
                    s2.push(push);
                }else{
                    s2.push(item-'0');
                }
            }
            int result=s2.pop();
            cout<<"Result="<<result<<endl;

            break;
        }
        case 7:{
            Queue q;
            int choice2;
            int flag2=1;
            while(flag2==1){
                cout<<"Enter 1 for inserting in queue,2 for deleting and 3 for view, anything else for exit"<<endl;
                cin>>choice2;
                switch(choice2){
                    case 1:{
                        int num;
                        cout<<"Enter number to insert in queue"<<endl;
                        cin>>num;
                        q.insertQueue(num);
                        break;
                    }case 2:{
                        int num=q.deleteQueue();
                        cout<<"Deleted element="<<num<<endl;
                        break;
                    }case 3:{
                        q.print();
                        break;
                    }default:{
                        flag2=0;
                        break;
                    }
                }
            }

            break;
        }
        case 8:
            cout<<"[";
            for(int i=0;i<n;i++){
                cout<<ar[i]<<",";
            }
            cout<<"]"<<endl;
            break;
        case 9:{
            int k=1;
            if(n==1||n==0){
                cout<<"Only "<<n<<" element, already sorted"<<endl;
                break;
            }
            while(k<n){
                int pivot=ar[k];
                int i=k-1;
                while(i>=0){
                    if(ar[i]>pivot){
                        ar[i+1]=ar[i];

                    }else{
                        break;
                    }
                    i--;
                }
                ar[i+1]=pivot;
                k++;
            }
            break;
        }
        case 10:{
            for(int i=0;i<n-1;i++){
                int minIndex=i;
                for(int j=i+1;j<n;j++){
                    if(ar[minIndex]>ar[j]){
                        minIndex=j;
                    }
                }
                int temp=ar[i];
                ar[i]=ar[minIndex];
                ar[minIndex]=temp;
            }
            break;
        }
        default:
            flag=0;
            break;
        }
    }
    return 0;
}
