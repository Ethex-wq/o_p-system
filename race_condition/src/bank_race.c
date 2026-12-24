#include <stdio.h>
#include <pthread.h>

int bank_balance = 1000;

void *depositor(void *arg) {
    for (int i = 0; i < 100000; i++) {
        bank_balance = bank_balance + 10;
    }
    return NULL;
}

void *withdrawer(void *arg) {
    for (int i = 0; i < 100000; i++) {
        bank_balance = bank_balance - 10;
    }
    return NULL;
}

int main() {
    pthread_t thread_a, thread_b;

    printf("Starting balance: %d\n", bank_balance);

    pthread_create(&thread_a, NULL, depositor, NULL);
    pthread_create(&thread_b, NULL, withdrawer, NULL);

    pthread_join(thread_a, NULL);
    pthread_join(thread_b, NULL);

    printf("Expected balance: 1000\n");
    printf("Final balance:    %d\n", bank_balance);
    return 0;
}
