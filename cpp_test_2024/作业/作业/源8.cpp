//#include <iostream>
//using namespace std;
//
// //直接插入排序函数
//void insertionSort(int arr[], int n) {
//    for (int i = 1; i < n; ++i) {
//        int key = arr[i];
//        int j = i - 1;
//        while (j >= 0 && arr[j] > key) {
//            arr[j + 1] = arr[j];
//            j--;
//        }
//        arr[j + 1] = key;
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    insertionSort(arr, n);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//
//
//#include <iostream>
//using namespace std;
//
//// 折半插入排序函数
//void binaryInsertionSort(int arr[], int n) {
//    for (int i = 1; i < n; ++i) {
//        int key = arr[i];
//        int left = 0, right = i - 1;
//        while (left <= right) {
//            int mid = left + (right - left) / 2;
//            if (arr[mid] > key) {
//                right = mid - 1;
//            }
//            else {
//                left = mid + 1;
//            }
//        }
//        for (int j = i - 1; j >= left; --j) {
//            arr[j + 1] = arr[j];
//        }
//        arr[left] = key;
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    binaryInsertionSort(arr, n);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//
//#include <iostream>
//using namespace std;
//
//// 希尔排序函数
//void shellSort(int arr[], int n) {
//    for (int gap = n / 2; gap > 0; gap /= 2) {
//        for (int i = gap; i < n; ++i) {
//            int temp = arr[i];
//            int j;
//            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) 
//            {
//                arr[j] = arr[j - gap];
//            }
//            arr[j] = temp;
//        }
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    shellSort(arr, n);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//
//#include <iostream>
//using namespace std;
//
//// 起泡排序函数
//void bubbleSort(int arr[], int n) {
//    for (int i = 0; i < n - 1; ++i) {
//        for (int j = 0; j < n - i - 1; ++j) {
//            if (arr[j] > arr[j + 1]) {
//                swap(arr[j], arr[j + 1]);
//            }
//        }
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    bubbleSort(arr, n);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//
//
//#include <iostream>
//using namespace std;
//
//// 划分函数
//int partition(int arr[], int low, int high) {
//    int pivot = arr[high];
//    int i = low - 1;
//    for (int j = low; j < high; ++j) {
//        if (arr[j] <= pivot) {
//            i++;
//            swap(arr[i], arr[j]);
//        }
//    }
//    swap(arr[i + 1], arr[high]);
//    return i + 1;
//}
//
//// 快速排序函数
//void quickSort(int arr[], int low, int high) {
//    if (low < high) {
//        int pi = partition(arr, low, high);
//        quickSort(arr, low, pi - 1);
//        quickSort(arr, pi + 1, high);
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    quickSort(arr, 0, n - 1);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//
//
//#include <iostream>
//using namespace std;
//
//// 直接选择排序函数
//void selectionSort(int arr[], int n) {
//    for (int i = 0; i < n - 1; ++i) {
//        int minIndex = i;
//        for (int j = i + 1; j < n; ++j) {
//            if (arr[j] < arr[minIndex]) {
//                minIndex = j;
//            }
//        }
//        if (minIndex != i) {
//            swap(arr[i], arr[minIndex]);
//        }
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    selectionSort(arr, n);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//
//
//#include <iostream>
//using namespace std;
//
//// 调整堆函数
//void heapify(int arr[], int n, int i) {
//    int largest = i;
//    int l = 2 * i + 1;
//    int r = 2 * i + 2;
//
//    if (l < n && arr[l] > arr[largest]) {
//        largest = l;
//    }
//
//    if (r < n && arr[r] > arr[largest]) {
//        largest = r;
//    }
//
//    if (largest != i) {
//        swap(arr[i], arr[largest]);
//        heapify(arr, n, largest);
//    }
//}
//
//// 堆排序函数
//void heapSort(int arr[], int n) {
//    for (int i = n / 2 - 1; i >= 0; --i) {
//        heapify(arr, n, i);
//    }
//
//    for (int i = n - 1; i > 0; --i) {
//        swap(arr[0], arr[i]);
//        heapify(arr, i, 0);
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    heapSort(arr, n);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//
//#include <iostream>
//using namespace std;
//
//// 合并两个已排序的子数组
//void merge(int arr[], int l, int m, int r) {
//    int n1 = m - l + 1;
//    int n2 = r - m;
//    int* L = new int[n1];
//    int* R = new int[n2];
//    for (int i = 0; i < n1; ++i) {
//        L[i] = arr[l + i];
//    }
//    for (int j = 0; j < n2; ++j) {
//        R[j] = arr[m + 1 + j];
//    }
//    int i = 0, j = 0, k = l;
//    while (i < n1 && j < n2) {
//        if (L[i] <= R[j]) {
//            arr[k] = L[i];
//            i++;
//        }
//        else {
//            arr[k] = R[j];
//            j++;
//        }
//        k++;
//    }
//    while (i < n1) {
//        arr[k] = L[i];
//        i++;
//        k++;
//    }
//    while (j < n2) {
//        arr[k] = R[j];
//        j++;
//        k++;
//    }
//    delete[] L;
//    delete[] R;
//}
//
//// 归并排序函数
//void mergeSort(int arr[], int l, int r) {
//    if (l < r) {
//        int m = l + (r - l) / 2;
//        mergeSort(arr, l, m);
//        mergeSort(arr, m + 1, r);
//        merge(arr, l, m, r);
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    mergeSort(arr, 0, n - 1);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}
//
//#include <iostream>
//#include <vector>
//#include <algorithm>
//using namespace std;
//
//// 获取数组中最大值
//int getMax(int arr[], int n) {
//    int mx = arr[0];
//    for (int i = 1; i < n; i++) {
//        if (arr[i] > mx) {
//            mx = arr[i];
//        }
//    }
//    return mx;
//}
//
//// 基数排序函数
//void radixSort(int arr[], int n) {
//    int m = getMax(arr, n);
//    for (int exp = 1; m / exp > 0; exp *= 10) {
//        vector<int> buckets[10];
//        for (int i = 0; i < n; i++) {
//            int digit = (arr[i] / exp) % 10;
//            buckets[digit].push_back(arr[i]);
//        }
//        int index = 0;
//        for (int i = 0; i < 10; i++) {
//            for (int j = 0; j < buckets[i].size(); j++) {
//                arr[index++] = buckets[i][j];
//            }
//        }
//    }
//}
//
//int main() {
//    int n;
//    cout << "请输入数据个数: ";
//    cin >> n;
//    int* arr = new int[n];
//    cout << "请依次输入数据: ";
//    for (int i = 0; i < n; ++i) {
//        cin >> arr[i];
//    }
//
//    radixSort(arr, n);
//
//    cout << "排序后的结果: ";
//    for (int i = 0; i < n; ++i) {
//        cout << arr[i] << " ";
//    }
//    cout << endl;
//
//    delete[] arr;
//    return 0;
//}