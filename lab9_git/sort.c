// Функция сортировки пузырьком
// Комментарий
void bubble_sort(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
        }
    }
}

int main() {
    int a[] = {4, 2};
    int n = sizeof(a) / sizeof(a[0]);
    bubble_sort(a, n);
    return 0;
}
