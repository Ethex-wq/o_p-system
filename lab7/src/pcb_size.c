#include <stdio.h>
#include <stddef.h>

struct PCB {
    int pid;                // Process ID
    char state;             // 'R' = Ready, 'X' = Running, 'W' = Waiting
    int pc;                 // Program Counter
    int cpu_registers[4];   // Saved CPU Registers
    int burst_time;         // CPU time needed
};

int main() {
    printf("sizeof(struct PCB) = %zu bytes\n", sizeof(struct PCB));
    printf("offset of pid          = %zu\n", offsetof(struct PCB, pid));
    printf("offset of state        = %zu\n", offsetof(struct PCB, state));
    printf("offset of pc           = %zu\n", offsetof(struct PCB, pc));
    printf("offset of cpu_registers = %zu\n", offsetof(struct PCB, cpu_registers));
    printf("offset of burst_time   = %zu\n", offsetof(struct PCB, burst_time));
    return 0;
}
