#include <iostream>
using namespace std;

bool IsSorted(int* a, const int size, int i) {
    if (i >= size - 1) return true;
    if (a[i] > a[i + 1]) return false; 
    return IsSorted(a, size, i + 1); 
}
 
template <typename T>
bool IsSorted(T* a, const int size, int i) {
    if (i >= size - 1) return true;
    if (a[i] > a[i + 1]) return false;
    return IsSorted<T>(a, size, i + 1);
}

int main() {
    const int n = 6;
    int a[n] = { 1, 2, 2, 4, 5, 6 };
    double b[n] = { 1.1, 2.2, 2.2, 4.4, 5.5, 6.6 };

    cout << "IsSorted(a, n, 0) = " << (IsSorted(a, n, 0) ? "true" : "false") << endl;
    cout << "IsSorted<int>(a, n, 0) = " << (IsSorted<int>(a, n, 0) ? "true" : "false") << endl;
    cout << "IsSorted<double>(b, n, 0) = " << (IsSorted<double>(b, n, 0) ? "true" : "false") << endl;

    return 0;
}