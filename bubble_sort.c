#include <stdio.h>
#include <stdlib.h>

void bubble_sort(int values[], size_t length) {
    for (size_t end = length; end > 1; --end) {
        int swapped = 0;
        for (size_t i = 0; i + 1 < end; ++i) {
            if (values[i] > values[i + 1]) {
                int temporary = values[i];
                values[i] = values[i + 1];
                values[i + 1] = temporary;
                swapped = 1;
            }
        }
        if (!swapped) {
            break;
        }
    }
}

static int run_test(const char *label, const int input[], const int expected[], size_t length) {
    int values[16];
    if (length > sizeof(values) / sizeof(values[0])) {
        fprintf(stderr, "Test array is too large.\n");
        return 0;
    }
    for (size_t i = 0; i < length; ++i) {
        values[i] = input[i];
    }

    bubble_sort(values, length);

    printf("%s: [", label);
    for (size_t i = 0; i < length; ++i) {
        printf("%s%d", i == 0 ? "" : ", ", values[i]);
        if (values[i] != expected[i]) {
            printf("] - FAILED\n");
            return 0;
        }
    }
    printf("] - PASSED\n");
    return 1;
}

int main(void) {
    const int sample[] = {5, 1, 4, 2, 8};
    const int sample_sorted[] = {1, 2, 4, 5, 8};
    const int already_sorted[] = {1, 2, 3, 4};
    const int duplicates[] = {4, 2, 4, 1, 2};
    const int duplicates_sorted[] = {1, 2, 2, 4, 4};
    const int negatives[] = {-3, 5, 0, -1};
    const int negatives_sorted[] = {-3, -1, 0, 5};

    int passed = 1;
    passed &= run_test("Karışık sayılar", sample, sample_sorted, 5);
    passed &= run_test("Zaten sıralı", already_sorted, already_sorted, 4);
    passed &= run_test("Tekrarlı sayılar", duplicates, duplicates_sorted, 5);
    passed &= run_test("Negatif sayılar", negatives, negatives_sorted, 4);

    return passed ? EXIT_SUCCESS : EXIT_FAILURE;
}
