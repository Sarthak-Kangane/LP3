#include <iostream>
using namespace std;

int partition_deterministic(int arr[],int low,int high)
{
    int mid=low+(high-low)/2;
    int pivot=arr[mid];
    int i=low;
    int j=high;
    while(i<=j)
    {
        while(arr[i]<pivot) i++;
        while(arr[j]>pivot) j--;
        if(i<=j)
        {
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return i;
}

void quicksort_deterministic(int arr[],int low,int high)
{
    if(low<high)
    {
        int index=partition_deterministic(arr,low,high);
        quicksort_deterministic(arr,low,index-1);
        quicksort_deterministic(arr,index,high);
    }
}

int partition_random(int arr[],int low,int high)
{
    int random=low+rand()%(high-low);
    int pivot=arr[random];
    int i=low;
    int j=high;
    while(i<=j)
    {
        while(arr[i]<pivot) i++;
        while(arr[j]>pivot) j--;
        if(i<=j)
        {
            swap(arr[i],arr[j]);
            i++;
            j--;
        }
    }
    return i;
}

void quicksort_random(int arr[],int low,int high)
{
    if(low<high)
    {
        int idx=partition_random(arr,low,high);
        quicksort_random(arr,low,idx-1);
        quicksort_random(arr,idx,high);
    }
}

int main()
{
    int arr[]={10,7,8,9,1,5};

    cout<<"Deterministic Quicksort: "<<endl;
    quicksort_deterministic(arr,0,5);
    for(int i=0;i<6;i++)
    {
        cout<<arr[i]<<" ";
    }

    cout<<endl;
    cout<<"Random Quicksort: "<<endl;
    quicksort_random(arr,0,5);
    for(int i=0;i<6;i++)
    {
        cout<<arr[i]<<" ";
    }

    return 0;
}