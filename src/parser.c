#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include "parser.h"
#include "config.h"

void build_control_flow_graph(const char *file_path, char *cfg_output_file) {
    // Command to generate control flow graph
    char cmd[256];
    snprintf(cmd, sizeof(cmd), "%s %s -o %s", CFG_GENERATOR_PATH, file_path, cfg_output_file);

    // Execute the command
    if (system(cmd) == -1) {
        perror("Failed to execute CFG generator");
        exit(EXIT_FAILURE);
    }
}

void cleanup_parser_resources(void) {
    // Clean up any allocated resources
}
