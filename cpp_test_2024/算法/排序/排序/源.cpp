#include"quick_sort.h"
//#include"归并排序.h"
//模仿快速排序
void my_quicksort(int a[], int l,int r)
{
    if (l >= r)// !!!
    {
        return;
    }
    int i = l - 1;
    int j = r + 1;
    int x = a[(l+r)/2];
    while (i < j)
    {
        do
        {
            i++;
        } while (a[i] < x);// !!!
        do
        {
            j--;
        } while (a[j] > x);// !!!
        if (i < j)
        {
            swap(a[i], a[j]);
        }
    }
    my_quicksort(a, l, j);
    my_quicksort(a, j+1, r);// !!!
}

//模仿归并排序
int tmp[10];
void my_mergesort(int a[], int l, int r)
{
    if (l >= r) return;

    int mid = (l + r) / 2;
    my_mergesort(a, l, mid); my_mergesort(a, mid + 1, r);

    int k = 0, i = l, j = mid + 1;
    while (i <= mid && j <= r)
    {
        if (a[i] < a[j])
        {
            tmp[k++] = a[i++];
        }
        else
        {
            tmp[k++] = a[j++];
        }
    }
    while (i <= mid)
    {
        tmp[k++] = a[i++];
    }
    while (j <= r)
    {
        tmp[k++] = a[j++];
    }

    for (i = l, j = 0; i <= r; i++, j++)
    {
        a[i] = tmp[j];
    }
}
//快速排序非递归
void QuickSort2(int a[], int left, int right)
{
    stack<int> st;
    if (left > right)
    {
        st.push(left);
        st.push(right);
    }
    while (!st.empty())
    {
        int r = st.top();
        st.pop();
        int l = st.top();
        st.pop();

    }
}

int main()
{
    int arr[10] = { 4,6,9,8,2,3,5,1,7,10 };
    //quick_sort(arr, 0, 9);
    //merge_sort(arr, 0, 9);
    my_quicksort(arr, 0, 9);
    for (int i = 0; i < 10; i++) 
    {
        cout << arr[i] << ' ';
    }

	return 0;
}
