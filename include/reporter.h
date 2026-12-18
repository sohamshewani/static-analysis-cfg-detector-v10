#ifndef REPORTER_H
#define REPORTER_H

// Function to generate a report based on the analysis results
void generate_report(const char *analysis_results_file, char *report_file_path);

// Function to clean up any resources allocated during reporting
void cleanup_reporter_resources(void);

#endif // REPORTER_H