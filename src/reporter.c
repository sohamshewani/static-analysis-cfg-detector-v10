#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "reporter.h"

void generate_report(const char *analysis_results_file, char *report_file_path) {
    // Command to generate a report
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "reporter %s -o %s", analysis_results_file, report_file_path);

    // Execute the command
    if (system(cmd) == -1) {
        perror("Failed to generate report");
        exit(EXIT_FAILURE);
    }
}

void cleanup_reporter_resources(void) {
    // Clean up any allocated resources
}
