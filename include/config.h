#ifndef CONFIG_H
#define CONFIG_H

// Configuration settings for the static-analysis-cfg-detector

// Paths to external libraries or tools
#define LINT_PATH="/usr/bin/lint"
#define CFG_GENERATOR_PATH="/usr/bin/cfg-generator"

// Threshold for dead code detection
#define DEAD_CODE_THRESHOLD 0.7

// Threshold for memory leak detection
#define MEMORY_LEAK_THRESHOLD 0.8

#endif // CONFIG_H