/*
maxwell gachoka
reg no  CT101/G/25371/24
cat 2
*/
#include <stdio.h>
#include <stdlib.h>

#define INPUT_FILENAME  "input.txt"
#define OUTPUT_FILENAME "output.txt"
#define N 10

/* 1. Prompt user to input N integers and store them in input.txt */
int write_input_file(void) {
    FILE *fp = fopen(INPUT_FILENAME, "w");
    if (!fp) {
        perror("Failed to open input file for writing");
        return -1;
    }
    printf("Enter %d integers (separated by spaces or newlines):\n", N);
    for (int i = 0; i < N; ++i) {
        int x;
        if (scanf("%d", &x) != 1) {
            fprintf(stderr, "Invalid integer input.\n");
            fclose(fp);
            return -1;
        }
        fprintf(fp, "%d\n", x);
    }
    fclose(fp);
    return 0;
}

/* 2. Read integers from input.txt, compute sum and average, write to output.txt */
int process_input_file(void) {
    FILE *in = fopen(INPUT_FILENAME, "r");
    if (!in) {
        perror("Failed to open input file for reading");
        return -1;
    }

    long sum = 0;
    int count = 0;
    int val;
    while (fscanf(in, "%d", &val) == 1) {
        sum += val;
        ++count;
    }
    if (ferror(in)) {
        perror("Error reading input file");
        fclose(in);
        return -1;
    }
    fclose(in);

    if (count == 0) {
        fprintf(stderr, "No integers found in %s\n", INPUT_FILENAME);
        return -1;
    }

    double average = (double)sum / count;

    FILE *out = fopen(OUTPUT_FILENAME, "w");
    if (!out) {
        perror("Failed to open output file for writing");
        return -1;
    }
    fprintf(out, "Count: %d\n", count);
    fprintf(out, "Sum: %ld\n", sum);
    fprintf(out, "Average: %.6f\n", average);
    fclose(out);
    return 0;
}

/* 3. Read and display contents of both files in a formatted manner */
int display_files(void) {
    printf("\nContents of %s:\n", INPUT_FILENAME);
    FILE *in = fopen(INPUT_FILENAME, "r");
    if (!in) {
        perror("Failed to open input file for reading");
        return -1;
    }
    int idx = 1;
    int val;
    while (fscanf(in, "%d", &val) == 1) {
        printf("  [%2d] %d\n", idx++, val);
    }
    fclose(in);

    printf("\nContents of %s:\n", OUTPUT_FILENAME);
    FILE *out = fopen(OUTPUT_FILENAME, "r");
    if (!out) {
        perror("Failed to open output file for reading");
        return -1;
    }
    char line[256];
    while (fgets(line, sizeof(line), out)) {
        fputs("  ", stdout);
        fputs(line, stdout);
    }
    fclose(out);
    return 0;
}

int main(void) {
    if (write_input_file() != 0) {
        return 1;
    }
    if (process_input_file() != 0) {
        return 1;
    }
    if (display_files() != 0) {
        return 1;
    }
    return 0;
}