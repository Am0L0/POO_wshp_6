#include <vector>

void TriInsertion(std::vector<int> l, int n){
    int v, j;
    for (int i = 0; i < n-1; i++){
        v = l[i];
        j = i;
        while (j>0 && l[j-1] > v){
            l[j] = l[j-1];
            j--;
        }
        l[j] = v;
    }
}


