// boot_optimization_demo.c
// Simple demo showing how a bootloader might optimize hardware init

#include <stdio.h>
#include <time.h>

void init_cpu() {
    printf("CPU initialized...\n");
}

void init_memory() {
    printf("Memory check complete...\n");
}

void init_storage() {
    printf("Storage mounted successfully.\n");
}

void fast_boot_sequence() {
    clock_t start = clock();
    printf("Starting optimized boot sequence...\n");

    init_cpu();
    init_memory();
    init_storage();

    clock_t end = clock();
    double elapsed = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Boot completed in %.3f seconds\n", elapsed);
}

int main() {
    fast_boot_sequence();
    return 0;
}