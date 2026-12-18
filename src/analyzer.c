#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "analyzer.h"
#include "config.h"

void analyze_control_flow_graph(const char *cfg_file_path) {
    // Command to analyze the control flow graph
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "%s %s -d %f -m %f", LINT_PATH, cfg_file_path, DEAD_CODE_THRESHOLD, MEMORY_LEAK_THRESHOLD);

    // Execute the command
    if (system(cmd) == -1) {
        perror("Failed to execute analysis tool");
        exit(EXIT_FAILURE);
    }
}

void cleanup_analyzer_resources(void) {
    // Clean up any allocated resources
}
