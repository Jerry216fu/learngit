#include <iostream>
#include <queue>
using namespace std;
//非递归实现快速排序，使用队列存储待排序区间的头尾
int main()
{
    int n;
    cin>>n;
    int* arr=new int[n];
    for (int i=0;i<n;i++) cin>>arr[i];    
    queue<int> range;
    range.push(0);
    range.push(n-1);    
    while (!range.empty())
    {        
        int head=range.front();
        range.pop();
        int tail=range.front();
        range.pop();

        //确定基准数
        int a=arr[head];
        int b=arr[tail];
        int c=arr[(head+tail)/2];        
        int mid;
        if (a>=b)
        {
            if (b>=c) 
            {
                mid=tail;
            }
            else if (a>=c)
            {
                mid=(head+tail)/2;
            }
            else
            {
                mid=head;
            }            
        }
        else if (a>=c)
        {
            mid=head;
        }
        else if (b>=c)
        {
            mid=(head+tail)/2;
        }
        else
        {
            mid=tail;
        }
        int temp=arr[mid];
        arr[mid]=arr[head];
        arr[head]=temp;

        int point=head;        
        int povit=arr[head];
        for (int i=head+1;i<=tail;i++)
        {
            if (arr[i]<=povit)
            {
                point++;                
                temp=arr[i];
                arr[i]=arr[point];
                arr[point]=temp;
            }
        }
        temp=arr[point];
        arr[point]=arr[head];
        arr[head]=temp;
        //两分段头尾进队列        
        if (point-head>1)
        {
            range.push(head);
            range.push(point-1);
        }        
        if (tail-point>1)
        {
            range.push(point+1);
            range.push(tail);
        }                   
    }
    //输出
    for (int i=0;i<n-1;i++)
        {
            cout<<arr[i]<<" ";
        }
    cout<<arr[n-1]<<endl;   
    delete[] arr;
}

