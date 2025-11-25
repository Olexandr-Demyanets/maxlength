#include <iostream>
using namespace std;

int length(int* array, int size) {
    int maxLength = 1;
    int currentLength = 1;

    for (int i = 1; i < size; i++) {

        if (array[i] != array[i-1]) {
            currentLength++;
        }
        else{
            if (currentLength > maxLength) {
                maxLength = currentLength;
            }
            currentLength = 1;

        }
    }
    if (currentLength > maxLength) maxLength = currentLength;

    return maxLength;
}

int main() {
    int size = 6;
    int array[size] = {2, 2, 3, 5, 2, 3};

    int result = length(array, size);

    cout << result;

    return 0;
}