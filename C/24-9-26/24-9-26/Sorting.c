#include <stdio.h>
#include <stdlib.h>

int merge_count = 0;
int quick_count = 0;
int counting_count = 0;
int heap_count = 0;
int temp[1000];

void display(int A[], int n, const char *algo_name, int count) {
    int i;
    printf("Sorted Array (%s): ", algo_name);
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");
    printf("%s Count: %d\n\n", algo_name, count);
}

int Insertion(int A[], int n) {
    int Key;
    int j, i;
    int count = 0;
    for (i = 1; i < n; i++) {
        Key = A[i];
        j = i - 1;
        while (j >= 0) {
            count++;
            if (A[j] > Key) {
                A[j + 1] = A[j];
                j--;
            } else {
                break;
            }
        }
        A[j + 1] = Key;
    }
    return count;
}

void merge(int A[], int l, int m, int h) {
    int i = l;
    int j = m + 1;
    int k = 0;

    while (i <= m && j <= h) {
        merge_count++;
        if (A[i] <= A[j]) {
            temp[k] = A[i];
            i++;
        } else {
            temp[k] = A[j];
            j++;
        }
        k++;
    }

    while (i <= m) {
        temp[k] = A[i];
        i++;
        k++;
    }

    while (j <= h) {
        temp[k] = A[j];
        j++;
        k++;
    }

    for (i = 0; i < (h - l + 1); i++) {
        A[l + i] = temp[i];
    }
}

void mSort(int A[], int l, int h) {
    int m;
    if (l < h) {
        m = (l + h) / 2;
        mSort(A, l, m);
        mSort(A, m + 1, h);
        merge(A, l, m, h);
    }
}

void swap(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

int partition(int a[], int low, int high) {
    int pivot = a[high];
    int i = low - 1;
    int j;
    for (j = low; j < high; j++) {
        quick_count++;
        if (a[j] < pivot) {
            i++;
            swap(&a[i], &a[j]);
        }
    }
    swap(&a[i + 1], &a[high]);
    return i + 1;
}

void quickSort(int a[], int low, int high) {
    int p;
    if (low < high) {
        p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int findMax(int a[], int n) {
    int max = a[0];
    int i;
    for (i = 1; i < n; i++) {
        if (a[i] > max)
            max = a[i];
    }
    return max;
}

void countingSort(int a[], int n) {
    int count[1000] = {0};
    int max, i, j, k = 0;
    max = findMax(a, n);

    for (i = 0; i < n; i++) {
        counting_count++;
        count[a[i]]++;
    }

    for (i = 0; i <= max; i++) {
        for (j = 0; j < count[i]; j++) {
            counting_count++;
            a[k] = i;
            k++;
        }
    }
}

void heapify(int a[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n) {
        heap_count++;
        if (a[left] > a[largest])
            largest = left;
    }

    if (right < n) {
        heap_count++;
        if (a[right] > a[largest])
            largest = right;
    }

    if (largest != i) {
        swap(&a[i], &a[largest]);
        heapify(a, n, largest);
    }
}

void heapSort(int a[], int n) {
    int i;
    for (i = n / 2 - 1; i >= 0; i--)
        heapify(a, n, i);

    for (i = n - 1; i > 0; i--) {
        swap(&a[0], &a[i]);
        heapify(a, i, 0);
    }
}

int main() {
    int a[1000], b[1000], c[1000], d[1000], e[1000], n, i;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1) return 1;

    for (i = 0; i < n; i++) {
        a[i] = rand() % 1000;
        b[i] = a[i];
        c[i] = a[i];
        d[i] = a[i];
        e[i] = a[i];
    }

    int z = Insertion(a, n);
    display(a, n, "Insertion Sort", z);

    merge_count = 0;
    mSort(b, 0, n - 1);
    display(b, n, "Merge Sort", merge_count);

    quick_count = 0;
    quickSort(c, 0, n - 1);
    display(c, n, "Quick Sort", quick_count);

    counting_count = 0;
    countingSort(d, n);
    display(d, n, "Counting Sort", counting_count);

    heap_count = 0;
    heapSort(e, n);
    display(e, n, "Heap Sort", heap_count);

    return 0;
}
