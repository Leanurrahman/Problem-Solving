#include <iostream>
using namespace std;

void merge(int A[], int l, int mid, int h) {
    int i = l;
    int j = mid + 1;
    int k = l;
    int temp[100];
    while(i <= mid && j <= h) {
        if(A[i] <= A[j]) {
            temp[k++] = A[i++];
        } else {
            temp[k++] = A[j++];
        }
    }

    while (i <= mid) {
        temp[k++] = A[i++];
    }

    while (j <= h) {
        temp[k++] = A[j++];
    }

    for (int i = l; i <= h; i++) {
        A[i] = temp[i];
    }
}

void mergesort(int A[], int l, int h) {
    if(l < h) {
        int mid = l + (h - l) / 2;  // Find the middle index
        mergesort(A, l, mid);  // Sort the left half
        mergesort(A, mid + 1, h);  // Sort the right half
        merge(A,l, mid, h);  // Merge the sorted halves
    }
}

double findmedian(int A[], int n) {
    if (n % 2 == 1) {
        return A[n / 2];  // Median if odd
    } else {
        return (A[n / 2 - 1] + A[n / 2]) / 2.0;  // Average when even
    }
}

int main() {
    int A[1000];
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    int temp[1000];
    mergesort(A,0,n - 1);

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << A[i] << " ";
    }
    cout << endl;

    double median = findmedian(A, n);
    cout << "Median: " << median << endl;

    return 0;
}

