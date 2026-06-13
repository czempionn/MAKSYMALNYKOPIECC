#include "kopiec.h"
using namespace std;

bool isMaxHeap(const vector<int>& tree) {
    int n = tree.size();
    bool seenNull = false;

    for (int i = 0; i < n; i++) {
        if (tree[i] == -1) {
            seenNull = true;
            continue;
        }

        if (seenNull) return false;

        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < n && tree[left] != -1 && tree[i] < tree[left]) return false;
        if (right < n && tree[right] != -1 && tree[i] < tree[right]) return false;
    }

    return true;
}
