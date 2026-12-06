#include <stdio.h>

int main() {
    int count = 5;

    // Wrong: count++ made the loop never end
    while (count > 0) {
        printf("%d\n", count);
        count--;
    }

    return 0;
}
