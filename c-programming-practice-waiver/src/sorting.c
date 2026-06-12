#include <stdio.h>

#define MAX_VALUES 20

static void print_array(const int values[], int length) {
    for (int i = 0; i < length; i++) {
        printf("%d", values[i]);
        if (i < length - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

static void copy_array(const int source[], int destination[], int length) {
    for (int i = 0; i < length; i++) {
        destination[i] = source[i];
    }
}

static void bubble_sort(int values[], int length) {
    for (int end = length - 1; end > 0; end--) {
        for (int i = 0; i < end; i++) {
            if (values[i] > values[i + 1]) {
                int temp = values[i];
                values[i] = values[i + 1];
                values[i + 1] = temp;
            }
        }
    }
}

static void selection_sort(int values[], int length) {
    for (int i = 0; i < length - 1; i++) {
        int min_index = i;

        for (int j = i + 1; j < length; j++) {
            if (values[j] < values[min_index]) {
                min_index = j;
            }
        }

        if (min_index != i) {
            int temp = values[i];
            values[i] = values[min_index];
            values[min_index] = temp;
        }
    }
}

int main(void) {
    int length = 0;
    int original[MAX_VALUES];
    int bubble_sorted[MAX_VALUES];
    int selection_sorted[MAX_VALUES];

    printf("How many numbers do you want to sort? (1-%d): ", MAX_VALUES);
    if (scanf("%d", &length) != 1 || length < 1 || length > MAX_VALUES) {
        puts("Invalid length.");
        return 1;
    }

    for (int i = 0; i < length; i++) {
        printf("Enter number %d: ", i + 1);
        if (scanf("%d", &original[i]) != 1) {
            puts("Invalid number.");
            return 1;
        }
    }

    copy_array(original, bubble_sorted, length);
    copy_array(original, selection_sorted, length);

    bubble_sort(bubble_sorted, length);
    selection_sort(selection_sorted, length);

    printf("Original:       ");
    print_array(original, length);
    printf("Bubble sort:    ");
    print_array(bubble_sorted, length);
    printf("Selection sort: ");
    print_array(selection_sorted, length);

    return 0;
}
