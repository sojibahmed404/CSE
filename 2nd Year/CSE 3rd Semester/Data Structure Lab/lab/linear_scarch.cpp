#include<iostream>
using namespace std;
int main()
{
    int n,target;
    cout<< "enter number of element:";
    cin>>n;
    int arr[n];
    cout<<"enter the elements:";
    for ( int i=0; i<n; i++)
        cin>>arr[i];
        cout<<"enter the value to search:";
        cin>>target;
        bool found = false;
        for ( int i=0;i<n;i++)
        if(arr[i]== target)
    {
        cout<<" found at index"<<i<<endl;
        found = true;
        break;
    }

 if (!found)
{

    cout<<"not found in the arry"<<endl;
}

return 0;
}
