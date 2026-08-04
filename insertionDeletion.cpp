#include<iostream>
using namespace std;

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
        cout<<"Enter 1 for insertion 2 for deletion and 3 for search 4 for push and 5 for pop 6 for display and anything else to exit"<<endl;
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
            }
            ar[n]=num;
            n++;
            break;
        }
        case 5:{
            int num=ar[n-1];
            n--;
            cout<<"Popped number is "<<num<<endl;
            break;
        }
        case 6:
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
