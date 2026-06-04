#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

bool isPowerOfTwo(int x) {
    return (x && !(x & (x - 1)));
}

vector<int> encodeHamming(vector<int> data) {
    int m = data.size();
    int r = 0;
    while (pow(2, r) < m + r + 1) r++;

    int n = m + r;
    vector<int> code(n + 1, 0);

    int j = 0;
    for (int i = 1; i <= n; i++) {
        if (!isPowerOfTwo(i))
            code[i] = data[j++];
    }

    for (int i = 0; i < r; i++) {
        int pos = pow(2, i);
        int parity = 0;
        for (int k = 1; k <= n; k++) {
            if (k & pos)
                parity ^= code[k];
        }
        code[pos] = parity;
    }

    return code;
}

int detectError(vector<int> code) {
    int n = code.size() - 1;
    int r = log2(n);
    int errorPos = 0;

    for (int i = 0; i <= r; i++) {
        int pos = pow(2, i);
        int parity = 0;
        for (int k = 1; k <= n; k++) {
            if (k & pos)
                parity ^= code[k];
        }
        if (parity)
            errorPos += pos;
    }

    return errorPos;
}

