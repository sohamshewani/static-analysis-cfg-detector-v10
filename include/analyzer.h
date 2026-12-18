#ifndef ANALYZER_H
#define ANALYZER_H

// Function to analyze a control-flow graph and identify dead code and memory leaks
void analyze_control_flow_graph(const char *cfg_file_path);

// Function to clean up any resources allocated during analysis
void cleanup_analyzer_resources(void);

#endif // ANALYZER_H