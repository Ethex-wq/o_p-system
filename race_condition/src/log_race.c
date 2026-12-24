#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

char log_buffer[50];
int log_index = 0;

void *writer(void *arg) {
    int id = *(int *)arg;
    for (int i = 0; i < 5; i++) {
        int idx = log_index;          // read the current index
        usleep(100);                  // small delay, as if the thread was doing some other work
        log_buffer[idx] = '0' + id;   // write the thread id into that slot
        log_index = idx + 1;          // increment the index
    }
    return NULL;
}

int main() {
    pthread_t t[3];
    int ids[3] = {1, 2, 3};

    for (int i = 0; i < 3; i++) {
        pthread_create(&t[i], NULL, writer, &ids[i]);
    }
    for (int i = 0; i < 3; i++) {
        pthread_join(t[i], NULL);
    }

    printf("Log buffer: ");
    for (int i = 0; i < 15; i++) {
        if (log_buffer[i] == '\0') {
            printf(".");
        } else {
            printf("%c", log_buffer[i]);
        }
    }
    printf("\n");
    printf("Final log_index = %d (expected 15)\n", log_index);
    return 0;
}

