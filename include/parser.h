#ifndef PARSER_H
#define PARSER_H

// Function to parse a source file and build a control-flow graph
void build_control_flow_graph(const char *file_path, char *cfg_output_file);

// Function to clean up any resources allocated during parsing
void cleanup_parser_resources(void);

#endif // PARSER_H