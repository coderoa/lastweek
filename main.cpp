#include <iostream>
using namespace std;

//Problem 1
// int main() {
//     int a = 3;
//     int b = 7;
//     int c = 10;
//     cout << a << " " << b << " " << c << endl;
//     int* ptra = &a;
//     int* ptraa = &a;
//     int* ptrb = &b;
//     int* ptrc = &c;
//     swap(ptra, ptrb);
//     swap(ptrb, ptrc);
//     swap(ptrc, ptraa);
//     cout << *ptra << " " << *ptrb << " " << *ptrc << endl;
// }

//Problem 2;
// int cmpAsc(int *a, int *b) {
//     return *a > *b;
// }
//
// int cmpDesc(int *a, int *b) {
//     return *a < *b;
// }
//
// void sortWithComparator(int *a, int n, int (*cmp)(int*, int*)) {
//     int *i, *j, t;
//     for (i = a; i < a + n; i++) {
//         for (j = i + 1; j < a + n; j++) {
//             if (cmp(i, j)) {
//                 t = *i;
//                 *i = *j;
//                 *j = t;
//             }
//         }
//     }
// }
// int main() {
//     int a[5] = {4, 1, 7, 3, 2};
//     int n = 5;
//     cout<<"Ascending:"<<endl;
//     sortWithComparator(a, n, cmpAsc);
//     for (int i = 0; i < n; i++)
//         cout << a[i] << " ";
//     cout << endl;
//     cout<<"Descending:"<<endl;
//
//     sortWithComparator(a, n, cmpDesc);
//     for (int i = 0; i < n; i++)
//         cout << a[i] << " ";
//
//     return 0;
// }

//Problem 4
// int sumkth(int *arr, int n, int k) {
//     int sum = 0;
//     int *p;
//     for (p = arr; p < arr + n; p += k)
//         sum += *p;
//     return sum;
// }
//
// int main() {
//     int a[7] = {4,1,7,3,9};
//     int s = sumkth(a, 7, 2);
//     cout << "Sum = " << s << endl;
//     return 0;
// }

//Problem 5
// void insertSorted(int *arr, int n, int v) {
//     int *p = arr + n - 2;
//     while (p >= arr && *p > v) {
//         *(p + 1) = *p;
//         p--;
//     }
//     *(p + 1) = v;
// }
//
// int main() {
//     int a[6] = {1, 3, 5, 7, 9, 0}; // sorted, last slot empty
//     insertSorted(a, 6, 4);
//
//     for (int *p = a; p < a + 6; p++)
//         cout << *p << " ";
//
//     return 0;
// }

//Problem 6
// bool subarraySum(int *arr, int n, int target, int **start, int **end) {
//     int *left = arr;
//     int *right = arr;
//     int sum = 0;
//     while (right < arr + n) {
//         sum += *right;
//         while (sum > target && left <= right) {
//             sum -= *left;
//             left++;
//         }
//         if (sum == target) {
//             *start = left;
//             *end = right;
//             return true;
//         }
//         right++;
//     }
//     return false;
// }
// int main() {
//     int a[5] = {2, 3, 5, 1, 4};
//     int *s, *e;
//     int target = 6;
//     if (subarraySum(a, 5, target, &s, &e)) {
//         cout << "Subarray: ";
//         for (int *p = s; p <= e; p++)
//             cout << *p << " ";
//         cout << endl;
//     } else {
//         cout << "No subarray" << endl;
//     }
//     return 0;
// }

//Problem 7
// int main() {
//     int m = 3, n = 4;
//     int **mat = new int*[m];
//     for (int i = 0; i < m; i++)
//         mat[i] = new int[n];
//     int val = 1;
//     for (int i = 0; i < m; i++)
//         for (int j = 0; j < n; j++)
//             mat[i][j] = val++;
//     cout << "Original matrix:\n";
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++)
//             cout << mat[i][j] << " ";
//         cout << endl;
//     }
//     cout << "\nTranspose:\n";
//     for (int j = 0; j < n; j++) {
//         for (int i = 0; i < m; i++)
//             cout << mat[i][j] << " ";
//         cout << endl;
//     }
//     for (int i = 0; i < m; i++)
//         delete[] mat[i];
//     delete[] mat;
//     return 0;
// }

//Problem 9
// unsigned char* findBytes(unsigned char* mem, size_t memSize, unsigned char* pattern, size_t patSize) {
//     if (patSize == 0 || memSize < patSize) return nullptr;
//     for (unsigned char* p = mem; p <= mem + memSize - patSize; p++) {
//         bool match = true;
//         for (size_t i = 0; i < patSize; i++) {
//             if (*(p + i) != *(pattern + i)) {
//                 match = false;
//                 break;
//             }
//         }
//         if (match) return p;
//     }
//     return nullptr;
// }
// int main() {
//     unsigned char data[10] = {01,45,'A',78,90};
//     unsigned char pattern[2] = {'A',78};
//     unsigned char* found = findBytes(data, 5, pattern, 2);
//     if (found)
//         cout << "Pattern found at index " << (found - data) << endl;
//     else
//         cout << "Pattern not found" << endl;
//     return 0;
// }

//Problem 10
// void removeSpaces(char *str) {
//     char *read = str;
//     char *write = str;
//     while (*read) {
//         if (*read != ' ') {
//             *write = *read;
//             write++;
//         }
//         read++;
//     }
//     *write = '\0';
// }
// int main() {
//     char s[] = "C++ is fun";
//     removeSpaces(s);
//     cout << s << endl;
//     return 0;
// }





